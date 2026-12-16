// 功能：清除最旧脏序列缓存：YAFFS2 下若指定对象为空或其序列号等于缓存值，则把 dev+0xe18 与 dev+0xe1c 清 0。
// 名称：yaffs2_clear_oldest_dirty_seq
// 地址：0xc04f84a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_clear_oldest_dirty_seq(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x34) == 0) ||
     ((param_2 != 0 && (*(int *)(param_2 + 4) != *(int *)(param_1 + 0xe18))))) {
    return;
  }
  *(undefined4 *)(param_1 + 0xe18) = 0;
  *(undefined4 *)(param_1 + 0xe1c) = 0;
  return;
}
