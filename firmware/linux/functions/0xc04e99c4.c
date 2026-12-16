// 功能：overlay statfs：用根目录对应的真实路径调用 vfs_statfs，成功后将 f_type 改为 overlayfs 魔数 0x794c7630 并把统计中的对应字段提升到 sb_info 记录的下限。
// 名称：ovl_statfs
// 地址：0xc04e99c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_statfs(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [12];

  iVar2 = *(int *)(*(int *)(param_1 + 0x5c) + 600);
  ovl_path_real(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x40),auStack_18);
  iVar1 = vfs_statfs(auStack_18,param_2);
  if (iVar1 == 0) {
    iVar2 = *(int *)(iVar2 + 0x10);
    *param_2 = 0x794c7630;
    iVar1 = param_2[0xe];
    if ((int)param_2[0xe] < iVar2) {
      iVar1 = iVar2;
    }
    param_2[0xe] = iVar1;
  }
  return;
}
