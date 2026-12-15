// 功能：写回 FAT12 表项：修改 1.5 字节邻接项并 mark_buffer_dirty_inode。
// 名称：fat12_ent_put
// 地址：0xc04d852c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat12_ent_put(int *param_1,int param_2)

{
  if (param_2 == 0xfffffff) {
    param_2 = 0xfff;
  }
  if (*param_1 << 0x1f < 0) {
    *(byte *)param_1[1] = *(byte *)param_1[1] & 0xf | (byte)(param_2 << 4);
    *(char *)param_1[2] = (char)(param_2 >> 4);
  }
  else {
    *(char *)param_1[1] = (char)param_2;
    *(byte *)param_1[2] = *(byte *)param_1[2] & 0xf0 | (byte)((uint)param_2 >> 8);
  }
  mark_buffer_dirty_inode(param_1[4],param_1[6]);
  if (param_1[3] == 2) {
    mark_buffer_dirty_inode(param_1[5],param_1[6]);
    return;
  }
  return;
}
