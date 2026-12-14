// 功能：写入 TCON 寄存器，按标志决定是否读回比较。不一致时等待、重试并记录地址、期望值与实际值。
// 名称：FUN_00f2b390
// 地址：0xf2b390
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2b390(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_1c;

  if (param_3 == 0) {
    uStack_1c = param_4;
    if (_DAT_00f97a94 == 0) {
      FUN_00f2aee8();
    }
    FUN_00f2abe4(param_1,param_2);
  }
  else {
    uStack_1c = param_4 & 0xffff;
    iVar1 = 0x29;
    uVar3 = param_2;
    do {
      FUN_00f2af34(param_1,(int)&uStack_1c + 2);
      if (uStack_1c >> 0x10 == param_2) {
        return;
      }
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      FUN_00f2abe4(param_1,param_2);
      iVar2 = iVar1 + 1;
      FUN_00f19ce4("[TCON]write reg[%d]:0x%02x error read 0x%02x, i[%d]\n",param_1,param_2,
                   uStack_1c._2_2_,iVar1,uVar3,param_3);
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      iVar1 = iVar2;
    } while (iVar2 != 0x33);
  }
  return;
}
