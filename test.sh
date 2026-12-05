#!/bin/bash
# usage: ./test.sh [N numbers] [RUNS] [push_swap flags]
N=${1:-10}
RUNS=${2:-20}
FLAGS=${3:-}
ok=0; ko=0; sum=0; max=0
for i in $(seq "$RUNS"); do
	ARG=$(shuf -i 0-10000 -n "$N" | tr '\n' ' ')
	OPS=$(./push_swap $FLAGS $ARG | wc -l)
	RES=$(./push_swap $FLAGS $ARG | ./checker.sh $ARG)
	if [ "$RES" = "OK" ]; then ok=$((ok+1)); else ko=$((ko+1)); echo "FAIL: $ARG"; fi
	sum=$((sum+OPS))
	[ "$OPS" -gt "$max" ] && max=$OPS
done
echo "OK=$ok KO=$ko avg_ops=$((sum/RUNS)) max_ops=$max"