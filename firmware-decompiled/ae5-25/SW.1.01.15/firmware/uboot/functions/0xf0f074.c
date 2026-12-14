// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f197a8、FUN_00f1b55c、FUN_00f1b184、FUN_00f1b1d0、FUN_00f0a0cc，使用字符串 "verify"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f0f074
// 地址：0xf0f074
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0f074(uint *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar1 = FUN_00f197a8("verify");
  iVar2 = FUN_00f1b55c(param_1);
  if (iVar2 == 1) {
    uVar6 = *param_1;
    if ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18)
        == 0x27051956) {
      iVar2 = FUN_00f1b184(param_1);
      if (iVar2 == 0) {
        pcVar3 = "Bad header crc\n";
      }
      else if ((iVar1 == 0) || (iVar1 = FUN_00f1b1d0(param_1), iVar1 != 0)) {
        if (*(char *)((int)param_1 + 0x1e) == '\x06') {
          uVar6 = param_1[0x10];
          puVar4 = param_1 + 0x10;
          if ((((uVar6 & 0xff) != 0 || (uVar6 >> 8 & 0xff) != 0) || (uVar6 >> 0x10 & 0xff) != 0) ||
              uVar6 >> 0x18 != 0) {
            do {
              uVar6 = *puVar4;
              puVar4 = puVar4 + 1;
            } while (uVar6 != 0);
            uVar5 = FUN_00f0a0cc();
            return uVar5;
          }
          pcVar3 = "Empty Script\n";
        }
        else {
          pcVar3 = "Bad image type\n";
        }
      }
      else {
        pcVar3 = "Bad data crc\n";
      }
    }
    else {
      pcVar3 = "Bad magic number\n";
    }
  }
  else {
    pcVar3 = "Wrong image format for \"source\" command\n";
  }
  FUN_00f19c9c(pcVar3);
  return 1;
}
