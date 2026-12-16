// 功能：检查设备 DMA mask 是否覆盖系统内存：按 device offset 换算 pfn 上限并与内存总量比较
// 名称：dma_supported
// 地址：0xc04128d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool dma_supported(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;

  uVar1 = _DAT_c0842550;
  if (param_4 == 0) {
    param_3 = param_3 >> 0xc;
    if (0xffffe < _DAT_c0842550) {
      uVar1 = 0xfffff;
    }
    if (param_1 != 0) {
      param_3 = param_3 + *(int *)(param_1 + 0xd8);
    }
  }
  else if (param_1 == 0) {
    if (0xfffff < _DAT_c0842550 - 1) {
      return false;
    }
    param_3 = param_3 >> 0xc;
    if (0xffffe < _DAT_c0842550) {
      uVar1 = 0xfffff;
    }
  }
  else {
    if (*(int *)(param_1 + 0xd8) + 0xfffffU < _DAT_c0842550 - 1) {
      return false;
    }
    param_3 = (param_3 >> 0xc) + *(int *)(param_1 + 0xd8);
    uVar1 = 0xfffff;
    if (_DAT_c0842550 < 0x100000) {
      uVar1 = _DAT_c0842550;
    }
  }
  return uVar1 <= param_3;
}
