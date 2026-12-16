// 功能：校验新规则是否需经父 cgroup 检查：行为为 1（allow-list）时仅在 param_3==1 时允许、否则按部分匹配取反；其他行为直接 match_exception 返回匹配结果。
// 名称：verify_new_ex
// 地址：0xc05046a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint verify_new_ex(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x70) != 1) {
    uVar1 = match_exception(param_1 + 0x68,(int)*(short *)(param_2 + 2),*param_2,param_2[1],
                            (int)*(short *)((int)param_2 + 10));
    return uVar1;
  }
  if (param_3 == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = match_exception_partial
                      (param_1 + 0x68,(int)*(short *)(param_2 + 2),*param_2,param_2[1],
                       (int)*(short *)((int)param_2 + 10));
    uVar1 = (uVar1 ^ 1) & 0xff;
  }
  return uVar1;
}
