// 功能：简单文件系统 lookup：文件名长度超过 255 返回 -ENAMETOOLONG(0xffffffdc)；若 super_block 的 s_d_op(0x27c) 为空则 d_set_d_op 设置默认 dentry 操作表；最后 d_add(dentry, NULL) 将其作为负 dentry 加入 dcache 并返回 0。
// 名称：simple_lookup
// 地址：0xc04aaa20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_lookup(undefined4 param_1,int param_2)

{
  if (0xff < *(uint *)(param_2 + 0x1c)) {
    return 0xffffffdc;
  }
  if (*(int *)(*(int *)(param_2 + 0x5c) + 0x27c) == 0) {
    d_set_d_op(param_2,&DAT_c06d31c0);
  }
  d_add(param_2,0);
  return 0;
}
