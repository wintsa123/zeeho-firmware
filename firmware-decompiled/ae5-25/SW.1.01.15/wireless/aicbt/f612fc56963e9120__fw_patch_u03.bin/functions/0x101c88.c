// 功能：更新 CTS 时间记录，按首参数选择时序分支，保存当前时点和请求时长并配置 0x406000f8。
// 名称：FUN_00101c88
// 地址：0x101c88
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101c88(undefined4 param_1,uint param_2)

{
  uint uVar1;

  if (DAT_0010df08 != 1) {
    DAT_0010e56a = 1;
  }
  _DAT_406000fc = _DAT_406000fc & 0xfffffffb;
  DAT_0010e524 = func_0x000ab848();
  DAT_0010e528 = param_2;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
    uVar1 = 0;
    if (0x3fff < param_2) {
      _DAT_406000f8 = _DAT_406000f8 & 0xfff00000;
      uVar1 = 0x4000;
    }
    _DAT_406000f8 = param_2 & 0x3fff | uVar1 | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 6:
    _DAT_406000f8 = (param_2 | 0xffffc000) & 0xffff | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 7:
    func_0x000841f0("CTS:%x,%x \n",param_2,
                    (*(int *)(DAT_0010e5b0 + 0x28) - *(int *)(DAT_0010e5b0 + 0x34)) * 0x13 & 0xffff)
    ;
    _DAT_406000f8 = param_2 & 0x3fff | 0x8000 | _DAT_406000f8 & 0xfff00000 | 0x80000;
  }
  return;
}
