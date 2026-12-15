// 功能：YAFFS1 tags 兼容方式标记坏块：构造 16 字节 OOB 标签（对象号 0xffffffff、chunkId 0xffff59ff），调用底层写 OOB 回调把坏块标记写入块首两个 chunk 的 spare 区。
// 名称：yaffs_tags_compat_mark_bad
// 地址：0xc04f6404
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_tags_compat_mark_bad(int param_1,int param_2)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_24 = 0xffff59ff;
  uStack_28 = 0xffffffff;
  uStack_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  (**(code **)(param_1 + 0x80))
            (param_1,*(int *)(param_1 + 0xc) * param_2,0,*(undefined4 *)(param_1 + 0xc0),&uStack_28,
             0x10);
  (**(code **)(param_1 + 0x80))
            (param_1,*(int *)(param_1 + 0xc) * param_2 + 1,0,*(undefined4 *)(param_1 + 0xc0),
             &uStack_28,0x10);
  return 1;
}
