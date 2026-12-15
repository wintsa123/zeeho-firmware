// 功能：解析 early 启动保护参数 size@addr：用 memparse 取出长度与地址，要求二者按 4MB 对齐且已有条目少于 3 个才写入全局数组，否则打印非法或超限提示。
// 名称：early_sp_bootup_prot
// 地址：0xc07e2038
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 early_sp_bootup_prot(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *apcStack_14 [2];

  uVar2 = memparse(param_1,apcStack_14);
  if (*apcStack_14[0] == '@') {
    uVar3 = memparse(apcStack_14[0] + 1,0);
  }
  else {
    uVar3 = 0;
  }
  if (_DAT_c08362dc < 3) {
    if (((uVar3 | uVar2) & 0x3fffff) == 0) {
      iVar1 = _DAT_c08362dc * 8;
      _DAT_c08362dc = _DAT_c08362dc + 1;
      *(uint *)(&DAT_c08362e0 + iVar1) = uVar2;
      *(uint *)(&DAT_c08362e4 + iVar1) = uVar3;
    }
    else {
      printk(&DAT_c074b008,uVar3,uVar3 + uVar2);
    }
  }
  else {
    printk(&DAT_c074b03c,uVar3,uVar3 + uVar2);
  }
  return 0;
}
