// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0208c、FUN_00f02304、FUN_00f020f0、FUN_00f19ce4，使用字符串 "[SPI-NAND] Adjust timing: rts = %d. "，并访问全局量 DAT_00f76878，根据条件分支处理。
// 名称：FUN_00f02368
// 地址：0xf02368
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f02368(undefined4 param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int local_1c;

  local_1c = param_2;
  uVar1 = FUN_00f0208c(&DAT_00f76878);
  if ((uVar1 & 1) != 0) {
    FUN_00f02304();
  }
  bVar2 = DAT_00f775fd;
  iVar4 = -1;
  uVar1 = 0;
  uVar3 = (uint)DAT_00f775fd;
  do {
    DAT_00f775fd = (byte)uVar1;
    FUN_00f020f0(&DAT_00f76878,0,&local_1c);
    if (local_1c == 0x17) {
      if (uVar1 != uVar3) {
        iVar4 = 0;
        bVar2 = (byte)uVar1;
        break;
      }
      iVar4 = 0;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 4);
  DAT_00f775fd = bVar2;
  if (iVar4 == 0) {
    uVar1 = (uint)(uVar1 == uVar3);
    FUN_00f19ce4("[SPI-NAND] Adjust timing: rts = %d.\n");
  }
  else {
    uVar1 = 0xffffffff;
    FUN_00f19ce4("[SPI-NAND] Adjust timing fail!\n");
  }
  return uVar1;
}
