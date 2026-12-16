// 功能：按对象号查找或创建对象：对象号小于 1 时直接创建新对象，否则在哈希桶中查找，已存在且未删除则返回，若已软删或未找到则调用 yaffs_new_obj 创建。
// 名称：yaffs_find_or_create_by_number
// 地址：0xc04f1b70
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_find_or_create_by_number(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  if ((int)param_2 < 1) {
    iVar3 = yaffs_new_obj();
    return iVar3;
  }
  iVar3 = (param_2 & 0xff) * 0xc;
  piVar1 = *(int **)(param_1 + iVar3 + 0x16c);
  do {
    if (piVar1 == (int *)(iVar3 + 0x16c + param_1)) {
LAB_c04f1bb2:
      iVar3 = yaffs_new_obj();
      return iVar3;
    }
    if (param_2 == piVar1[9]) {
      uVar2 = (*(byte *)((int)piVar1 + -0xb) & 3) >> 1;
      if (piVar1 + -3 == (int *)0x0) {
        uVar2 = 1;
      }
      if (uVar2 == 0) {
        return (int)(piVar1 + -3);
      }
      goto LAB_c04f1bb2;
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}
