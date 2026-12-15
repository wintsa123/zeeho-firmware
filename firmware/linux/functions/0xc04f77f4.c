// 功能：把 yaffs_obj 属性写入对象头：把对象中的 uid、gid、mode、mtime、ctime 与别名/inode 字段复制到对象头结构。
// 名称：yaffs_load_attribs_oh
// 地址：0xc04f77f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_load_attribs_oh(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_2 + 0x5c);
  return;
}
