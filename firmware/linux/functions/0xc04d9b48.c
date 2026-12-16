// 功能：计算 FAT 目录大小：从 inode 起始簇沿簇链计数，换算成字节数写入 i_size。
// 名称：fat_calc_dir_size
// 地址：0xc04d9b48
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_calc_dir_size(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  undefined1 auStack_1c [8];

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  iVar1 = 0;
  if ((*(int *)(param_1 + -0x38) == 0) ||
     (iVar1 = fat_get_cluster(param_1,0xfffffff,&iStack_20,auStack_1c), iVar1 < 0)) {
    return iVar1;
  }
  iVar1 = iStack_20 + 1 << (*(ushort *)(iVar2 + 2) & 0xff);
  *(int *)(param_1 + 0x30) = iVar1;
  *(int *)(param_1 + 0x34) = iVar1 >> 0x1f;
  return 0;
}
