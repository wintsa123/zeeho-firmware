// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1a41a、FUN_ram_02e6869e、FUN_ram_02d1a55c、FUN_ram_02e5ede4、FUN_ram_02e5e758，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5f5ee
// 地址：0x2e5f5ee
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5f5ee(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_gp;

  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x129c));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_GetMessage");
    FUN_ram_02e6869e("dsp msg mutex lock fail\n");
  }
  uVar4 = _DAT_ram_9c0018ac;
  uVar3 = _DAT_ram_9c0018a8 >> 0x1c & 3;
  if ((int)_DAT_ram_9c0018a8 < 0) {
    iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x129c));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_GetMessage");
      FUN_ram_02e6869e("dsp msg mutex unlock fail\n");
    }
    uVar2 = 0x1a;
  }
  else {
    if (uVar3 == 2) {
      FUN_ram_02e5ede4(_DAT_ram_9c0018a8,_DAT_ram_9c0018ac);
    }
    else {
      if (uVar3 == 0) {
        uVar4 = _DAT_ram_9c0018a8 & 0xffff;
      }
      FUN_ram_02e5e758(_DAT_ram_9c0018a8,uVar4);
    }
    *param_1 = uVar4;
    _DAT_ram_9c0018a8 = _DAT_ram_9c0018a8 | 0x80000000;
    iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x129c));
    uVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_GetMessage");
      FUN_ram_02e6869e("dsp msg mutex unlock fail\n");
      return 0;
    }
  }
  return uVar2;
}
