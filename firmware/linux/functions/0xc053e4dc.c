// 功能：从用户空间复制最多 64 字节字符串并解析为 u64：复制失败返回 -EFAULT，成功则写回解析结果。
// 名称：kstrtoull_from_user
// 地址：0xc053e4dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kstrtoull_from_user(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_60 [5];
  char acStack_5b [71];

  if (0x41 < param_2) {
    param_2 = 0x42;
  }
  uVar5 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
  uVar3 = param_1 + param_2;
  uVar4 = uVar3;
  if (!CARRY4(param_1,param_2)) {
    uVar4 = (uVar3 - uVar5) - 1;
  }
  if (!CARRY4(param_1,param_2) && uVar3 <= uVar5) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    uVar4 = arm_copy_from_user(acStack_5b,param_1,param_2,uVar4);
  }
  else {
    uVar4 = param_2;
  }
  if (uVar4 == 0) {
    acStack_5b[param_2] = '\0';
    if (acStack_5b[0] == '+') {
      pcVar1 = acStack_5b + 1;
    }
    else {
      pcVar1 = acStack_5b;
    }
    uVar2 = _kstrtoull(pcVar1,param_3,param_4);
  }
  else {
    __memzero(acStack_5b + (param_2 - uVar4),uVar4);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
