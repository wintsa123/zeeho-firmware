// 功能：首次进入单音测试时，按固定顺序保存五个硬件寄存器到输入缓冲并标记快照有效。
// 名称：FUN_00107be0
// 地址：0x107be0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107be0(undefined4 *param_1)

{
  if (DAT_0010e58b == '\0') {
    *param_1 = _DAT_40600108;
    param_1[1] = _DAT_40620000;
    param_1[2] = _DAT_4062101c;
    param_1[3] = _DAT_40621028;
    param_1[4] = _DAT_40620834;
    DAT_0010e58b = '\x01';
  }
  return;
}
