// 功能：读取接口组的 sub-compatible ID：从 interface_group 结构偏移 8 复制两个 32 位字（8 字节）到输出缓冲并返回 8。
// 名称：interf_grp_sub_compatible_id_show
// 地址：0xc05d0f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0f16) */

undefined4 interf_grp_sub_compatible_id_show(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + -0x18) + 0xc);
  *param_2 = *(undefined4 *)(*(int *)(param_1 + -0x18) + 8);
  param_2[1] = uVar1;
  return 8;
}
