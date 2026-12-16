// 功能：设置trie节点的子指针：判断子节点类型（叶子/内部/空），按节点位置写入child数组并维护父引用。
// 名称：put_child
// 地址：0xc067fb08
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_child(int param_1,uint param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_2 + 2;
  iVar3 = *(int *)(param_1 + iVar4 * 4);
  if ((1 << *(sbyte *)(param_1 + 5) & 0xfffffffeU) <= param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc067fbfa);
    (*pcVar1)();
  }
  if (param_3 == 0 && iVar3 != 0) {
    iVar2 = *(int *)(param_1 + -0xc) + 1;
    *(int *)(param_1 + -0xc) = iVar2;
    if (iVar2 == 0) {
      *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + 1;
    }
    if (*(byte *)(iVar3 + 5) != 0 &&
        (uint)*(byte *)(iVar3 + 4) + (uint)*(byte *)(iVar3 + 5) == (uint)*(byte *)(param_1 + 4)) {
LAB_c067fbee:
      *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + -1;
      goto LAB_c067fb78;
    }
LAB_c067fbb2:
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + iVar4 * 4) = 0;
      return;
    }
LAB_c067fb52:
    if (*(byte *)(param_3 + 5) != 0 &&
        (uint)*(byte *)(param_3 + 4) + (uint)*(byte *)(param_3 + 5) == (uint)*(byte *)(param_1 + 4))
    {
      *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + 1;
    }
  }
  else {
    if (param_3 != 0 && iVar3 == 0) {
      iVar3 = *(int *)(param_1 + -0xc);
      *(int *)(param_1 + -0xc) = iVar3 + -1;
      if (iVar3 == 0) {
        *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + -1;
      }
      goto LAB_c067fb52;
    }
    if ((iVar3 == 0) ||
       (*(byte *)(iVar3 + 5) == 0 ||
        (uint)*(byte *)(iVar3 + 4) + (uint)*(byte *)(iVar3 + 5) != (uint)*(byte *)(param_1 + 4)))
    goto LAB_c067fbb2;
    if (param_3 == 0) goto LAB_c067fbee;
    if (((uint)*(byte *)(param_3 + 4) + (uint)*(byte *)(param_3 + 5) != (uint)*(byte *)(param_1 + 4)
        ) || (*(byte *)(param_3 + 5) == 0)) {
      *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + -1;
    }
  }
  if (*(byte *)(param_1 + 6) < *(byte *)(param_3 + 6)) {
    *(byte *)(param_1 + 6) = *(byte *)(param_3 + 6);
  }
LAB_c067fb78:
  *(int *)(param_1 + iVar4 * 4) = param_3;
  return;
}
