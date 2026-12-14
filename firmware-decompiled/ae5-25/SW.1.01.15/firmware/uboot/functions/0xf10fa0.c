// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19204、FUN_00f1925c、FUN_00f10e70，使用字符串 "mtddevnum"，并访问全局量 DAT_00f83bd0，根据条件分支处理。
// 名称：FUN_00f10fa0
// 地址：0xf10fa0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f10fa0(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 *puVar4;

  if (_DAT_00f833a8 == (undefined4 *)0x0) {
    FUN_00f19204("mtddevnum",0);
    uVar2 = 0;
  }
  else {
    sVar3 = 0;
    for (puVar4 = _DAT_00f83bd0; puVar4 != (undefined4 *)&DAT_00f83bd0;
        puVar4 = (undefined4 *)*puVar4) {
      if (puVar4 == _DAT_00f833a8) {
        FUN_00f1925c("mtddevnum",sVar3 + (ushort)DAT_00f83bc4);
        break;
      }
      sVar3 = sVar3 + *(short *)(puVar4 + 3);
    }
    iVar1 = FUN_00f10e70(_DAT_00f833a8,DAT_00f83bc4);
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  FUN_00f19204("mtddevname",uVar2);
  return;
}
