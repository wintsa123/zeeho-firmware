// 功能：在配置区 +0x86 保存开关，开启时合入 0xf0000，关闭时按模式选择 0xf0002 或 0xf000a。写 0x9c000230 并在 +0x87 缓存低四位。
// 名称：FUN_00f27890
// 地址：0xf27890
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f27890(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;

  iVar2 = DAT_00f278f8;
  bVar3 = param_1 != 0;
  piVar1 = (int *)(DAT_00f278f8 + 0xc);
  if (bVar3) {
    param_2 = param_2 | 0xf0000;
  }
  *(bool *)(DAT_00f278f8 + 0x86) = bVar3;
  if (!bVar3) {
    if (*(byte *)((uint)(*piVar1 == 2) * 0x14 + iVar2 + 0x14) >> 4 == 2) {
      param_2 = 0xf0002;
    }
    else {
      param_2 = DAT_00f278fc;
    }
  }
  _DAT_9c000230 = param_2;
  *(byte *)(iVar2 + 0x87) = (byte)param_2 & 0xf;
  return;
}
