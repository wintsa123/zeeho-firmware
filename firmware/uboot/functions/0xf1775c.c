// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f40be0、FUN_00f5825c、FUN_00f19ce4，使用字符串 "\tDid not get interrupt on CBI "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f1775c
// 地址：0xf1775c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1775c(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  param_2[6] = 1;
  iVar2 = 0x3e9;
  FUN_00f40be0(*param_2,param_2[8],param_2 + 4,*(undefined1 *)(param_2 + 9),
               *(undefined1 *)((int)param_2 + 0x25),param_2);
  while( true ) {
    iVar2 = iVar2 + -1;
    if ((iVar2 == 0) || (param_2[6] == 0)) break;
    FUN_00f5825c(10);
  }
  if (param_2[6] == 0) {
    uVar1 = 0;
    if (*(char *)(param_2 + 3) == '\x04') {
      if ((*param_1 != '\x03' && *param_1 != '\x12') && (uVar1 = 0, *(short *)(param_2 + 4) != 0)) {
        uVar1 = 0xffffffff;
      }
    }
    else if (*(short *)(param_2 + 4) != 1) {
      if (*(short *)(param_2 + 4) == 2) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 0xfffffffe;
      }
    }
  }
  else {
    FUN_00f19ce4("\tDid not get interrupt on CBI\n");
    uVar1 = 0xfffffffe;
    param_2[6] = 0;
  }
  return uVar1;
}
