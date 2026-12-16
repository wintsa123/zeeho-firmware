// 功能：cleanup_group_ids：沿 mount 的父链回收传播组 id：对 mnt_group_id 非零的 mount 调用 ida_remove(&mnt_group_ida) 并清零，直到根或已无组号。
// 名称：cleanup_group_ids
// 地址：0xc04a5154
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleanup_group_ids(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == param_2) {
    return;
  }
  iVar3 = param_1;
LAB_c04a517c:
  do {
    iVar4 = *(int *)(iVar3 + 0x98);
    if ((iVar4 != 0) && (-1 < *(int *)(iVar3 + 0x18) << 0x13)) {
      ida_remove(0xc0844890,iVar4);
      iVar1 = DAT_c08199b0;
      *(undefined4 *)(iVar3 + 0x98) = 0;
      if (iVar4 < iVar1) {
        DAT_c08199b0 = iVar4;
      }
    }
    piVar2 = *(int **)(iVar3 + 0x2c);
    if (piVar2 == (int *)(iVar3 + 0x2c)) {
      do {
        if (param_1 == iVar3) {
          iVar3 = 0;
          if (param_2 == 0) {
            return;
          }
          goto LAB_c04a517c;
        }
        piVar2 = *(int **)(iVar3 + 0x34);
        iVar3 = *(int *)(iVar3 + 8);
      } while (piVar2 == (int *)(iVar3 + 0x2c));
    }
    iVar3 = (int)piVar2 + -0x34;
    if (param_2 == iVar3) {
      return;
    }
  } while( true );
}
