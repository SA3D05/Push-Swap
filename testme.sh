#!/bin/bash


ARG="
9487 -2147483648 2147483647 -2147483647 0 
"

# The output (moves) from push_swap is piped to checker, 
# and checker's output/errors are logged.

# Using &> for simplicity:
# ./push_swap $ARG | ./checker_linux $ARG 2> checker_linux.log > checker_linux.log
# ./push_swap $ARG | ./checker $ARG 2> checker.log > checker.log
# ./push_swap $ARG | wc -l

# make bonus
clear
./push_swap $ARG | wc -l
./push_swap $ARG | ./checker $ARG
./push_swap $ARG | ./checker_linux $ARG