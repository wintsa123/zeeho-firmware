// 功能：获取对象对应的 VFS 文件类型：硬链接取等价对象并加载详情，目录返回 DT_DIR(4)、符号链接返回 10、普通文件返回 8、特殊文件按 mode 高 4 位区分 FIFO/CHR/BLK/SOCK/REG。
// 名称：yaffs_get_obj_type
// 地址：0xc04f4cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_get_obj_type(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 100);
  if ((param_1 != 0) && (iVar2 == 4)) {
    param_1 = *(int *)(param_1 + 0x68);
    yaffs_check_obj_details_loaded(param_1);
    iVar2 = *(int *)(param_1 + 100);
  }
  if (iVar2 == 3) {
    uVar1 = 4;
  }
  else if (iVar2 == 5) {
    uVar3 = *(uint *)(param_1 + 0x34) & 0xf000;
    if (uVar3 != 0x1000) {
      if (uVar3 == 0x2000) {
        return 2;
      }
      if (uVar3 == 0x6000) {
        return 6;
      }
      if (uVar3 == 0xc000) {
        uVar1 = 0xc;
      }
      else {
        uVar1 = 8;
      }
      return uVar1;
    }
    uVar1 = 1;
  }
  else if (iVar2 == 2) {
    uVar1 = 10;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
