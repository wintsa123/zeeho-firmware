// 功能：系统调用 92，按路径处理文件长度调整。
// 名称：sys_truncate
// 地址：0xc0490fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_truncate(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    return 0xffffffea;
  }
  uVar1 = do_sys_truncate_part_0(param_1,param_2,param_2,param_2 >> 0x1f);
  return uVar1;
}
