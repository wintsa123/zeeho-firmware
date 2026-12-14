// 功能：载入单音测试的输入字段，更新 0x40600108 与 0x40621028，清除两处控制字并设置 0x40620000。
// 名称：FUN_00107b70
// 地址：0x107b70
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107b70(void)

{
  _DAT_40600108 = DAT_0010e5cc | 0x80;
  _DAT_40621028 = (DAT_0010e7af & 0xf) << 4;
  _DAT_4062101c = 0;
  _DAT_40620834 = 0;
  _DAT_40620000 = 0x10f0100;
  return;
}
