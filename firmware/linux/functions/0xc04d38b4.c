// 功能：按 id 索引读取 uid/gid 值：调用 squashfs_read_metadata 从 id 表读取 32 位 ID 并返回。
// 名称：squashfs_get_id
// 地址：0xc04d38b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int squashfs_get_id(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iStack_28 = (param_2 & 0x7ff) << 2;
  puVar2 = (undefined4 *)
           (*(int *)(*(int *)(param_1 + 600) + 0x1c) + ((param_2 & 0x3fffffff) >> 0xb) * 8);
  uStack_20 = *puVar2;
  uStack_1c = puVar2[1];
  iVar1 = squashfs_read_metadata(param_1,&uStack_24,&uStack_20,&iStack_28,4);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_3 = uStack_24;
  }
  return iVar1;
}
