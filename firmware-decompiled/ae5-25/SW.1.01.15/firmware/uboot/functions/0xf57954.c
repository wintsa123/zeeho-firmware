// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68、FUN_00f19ce4、FUN_00f19c9c、FUN_00f19d84，使用字符串 "%08lx:"，并访问全局量 DAT_00f5df90，根据条件分支处理。
// 名称：FUN_00f57954
// 地址：0xf57954
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f57954(int param_1,byte *param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte local_64 [68];

  if (0x40 < param_3 * param_5) {
    param_5 = FUN_00f58e68(0x40,param_3);
  }
  if (param_5 == 0) {
    param_5 = FUN_00f58e68(0x10,param_3);
  }
  do {
    if (param_4 == 0) {
      return 0;
    }
    if (param_5 < param_4) {
      uVar3 = param_5;
    }
    else {
      uVar3 = param_4;
    }
    FUN_00f19ce4("%08lx:",param_1);
    pbVar4 = param_2;
    for (uVar2 = 0; uVar2 != uVar3; uVar2 = uVar2 + 1) {
      if (param_3 == 4) {
        *(undefined4 *)(local_64 + uVar2 * 4) = *(undefined4 *)pbVar4;
      }
      else if (param_3 == 2) {
        *(undefined2 *)(local_64 + uVar2 * 2) = *(undefined2 *)pbVar4;
      }
      else {
        local_64[uVar2] = *pbVar4;
      }
      FUN_00f19ce4(" %0*x",param_3 * 2);
      pbVar4 = pbVar4 + param_3;
    }
    param_2 = param_2 + param_3 * uVar3;
    for (; uVar2 = 0, uVar3 < param_5; param_5 = param_5 - 1) {
      for (; uVar2 < param_3 * 2 + 1U; uVar2 = uVar2 + 1) {
        FUN_00f19c9c(" ");
      }
    }
    for (; uVar2 != param_3 * uVar3; uVar2 = uVar2 + 1) {
      if ((((&DAT_00f5df90)[local_64[uVar2]] & 0x97) == 0) || ((local_64[uVar2] & 0x80) != 0)) {
        local_64[uVar2] = 0x2e;
      }
    }
    param_4 = param_4 - uVar3;
    local_64[uVar2] = 0;
    FUN_00f19ce4("    %s\n");
    param_1 = param_1 + uVar2;
    iVar1 = FUN_00f19d84();
  } while (iVar1 == 0);
  return 0xffffffff;
}
