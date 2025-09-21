import os
import re
from collections import defaultdict

def analyze_project(root_folder):
    results = {
        "c_files": 0,
        "h_files": 0,
        "functions": defaultdict(list),  # maps filename to list of functions
        "static_variables": defaultdict(list),
        "global_variables": defaultdict(list),
        "local_variables": defaultdict(list),
        "defines": defaultdict(list),
        "consts": defaultdict(list),
        "structures": defaultdict(list),
        "arrays": defaultdict(list),
        "function_calls": defaultdict(list),  # map functions to their callers
    }

    # Regular expressions for various patterns
    function_pattern = re.compile(r'\b\w+\s+\w+\s*\([^)]*\)\s*{')
    static_var_pattern = re.compile(r'\bstatic\b\s+\w+\s+\w+;')
    global_var_pattern = re.compile(r'^\w+\s+\w+\s*;', re.MULTILINE)
    local_var_pattern = re.compile(r'\b\w+\s+\w+;')
    define_pattern = re.compile(r'#define\s+\w+')
    const_pattern = re.compile(r'\bconst\b\s+\w+\s+\w+;')
    struct_pattern = re.compile(r'\bstruct\b\s+\w+')
    array_pattern = re.compile(r'\b\w+\s+\w+\[\w*\];')
    function_call_pattern = re.compile(r'\b\w+\s*\(.*\);')

    # Walk through files in the project directory
    for root, _, files in os.walk(root_folder):
        for file in files:
            if file.endswith(".c"):
                results["c_files"] += 1
            elif file.endswith(".h"):
                results["h_files"] += 1

            file_path = os.path.join(root, file)
            if file.endswith((".c", ".h")):
                with open(file_path, "r") as f:
                    content = f.read()
                    # Functions
                    functions = function_pattern.findall(content)
                    results["functions"][file].extend(functions)

                    # Static variables
                    results["static_variables"][file].extend(static_var_pattern.findall(content))

                    # Global variables
                    results["global_variables"][file].extend(global_var_pattern.findall(content))

                    # Local variables
                    results["local_variables"][file].extend(local_var_pattern.findall(content))

                    # Defines
                    results["defines"][file].extend(define_pattern.findall(content))

                    # Consts
                    results["consts"][file].extend(const_pattern.findall(content))

                    # Structures
                    results["structures"][file].extend(struct_pattern.findall(content))

                    # Arrays
                    results["arrays"][file].extend(array_pattern.findall(content))

                    # Function calls
                    calls = function_call_pattern.findall(content)
                    for call in calls:
                        caller = call.split('(')[0].strip()
                        results["function_calls"][caller].append(file)

    # Generate Call Hierarchy
    call_hierarchy = defaultdict(list)
    for func, callers in results["function_calls"].items():
        for caller in callers:
            call_hierarchy[func].append(caller)

    # Display results
    print(f"Total .c files: {results['c_files']}")
    print(f"Total .h files: {results['h_files']}")
    print(f"Total functions: {sum(len(v) for v in results['functions'].values())}")
    print(f"Total static variables: {sum(len(v) for v in results['static_variables'].values())}")
    print(f"Total global variables: {sum(len(v) for v in results['global_variables'].values())}")
    print(f"Total local variables: {sum(len(v) for v in results['local_variables'].values())}")
    print(f"Total defines: {sum(len(v) for v in results['defines'].values())}")
    print(f"Total consts: {sum(len(v) for v in results['consts'].values())}")
    print(f"Total structures: {sum(len(v) for v in results['structures'].values())}")
    print(f"Total arrays: {sum(len(v) for v in results['arrays'].values())}")

    # Display Call Hierarchy
    print("\nFunction Call Hierarchy:")
    for func, callers in call_hierarchy.items():
        print(f"{func} called by {', '.join(callers)}")

if __name__ == "__main__":
    project_path = input("Enter the root folder of the C++ project: ").strip()
    analyze_project(project_path)
