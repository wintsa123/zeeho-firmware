// 功能：把 loop 加解密传输回调登记到全局 20 项静态表，检查类型范围和重复占用。
// 名称：loop_register_transfer
// 地址：0xc0590a78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_register_transfer(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((uVar1 < 0x14) && (*(int *)(&DAT_c0821e10 + uVar1 * 4) == 0)) {
    *(uint **)(&DAT_c0821e10 + uVar1 * 4) = param_1;
    return 0;
  }
  return 0xffffffea;
}
