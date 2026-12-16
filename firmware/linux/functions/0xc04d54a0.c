// 功能：读取 inode 的 xattr 头：squashfs_read_metadata 取 xattr 表的起始位置、数量和大小（处理大 xattr 标志）。
// 名称：squashfs_xattr_lookup
// 地址：0xc04d54a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int squashfs_xattr_lookup
              (int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iStack_34 = (param_2 & 0x1ff) << 4;
  puVar2 = (undefined4 *)
           (*(int *)(*(int *)(param_1 + 600) + 0x24) + ((param_2 & 0xfffffff) >> 9) * 8);
  uStack_30 = *puVar2;
  uStack_2c = puVar2[1];
  iVar1 = squashfs_read_metadata(param_1,&uStack_28,&uStack_30,&iStack_34,0x10);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_5 = uStack_28;
    param_5[1] = uStack_24;
    *param_4 = uStack_1c;
    *param_3 = uStack_20;
  }
  return iVar1;
}
