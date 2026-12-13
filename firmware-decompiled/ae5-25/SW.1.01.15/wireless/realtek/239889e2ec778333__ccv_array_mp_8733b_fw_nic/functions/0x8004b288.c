// 功能：功能未能确认；检查条件 param_2 != 0xff。
// 名称：FUN_8004b288
// 地址：0x8004b288
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004b288(uint param_1,byte param_2,byte param_3)

{
  if (param_2 != 0xff) {
    param_3 = param_3 & param_2 | ~param_2 & *(byte *)((param_1 & 0xff) + 0x80206b8e);
  }
  *(byte *)((param_1 & 0xff) + 0x80206b8e) = param_3;
  return;
}
