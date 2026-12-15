// 功能：销毁 ematch 树：遍历 match 数组，调用 ops->destroy 回调或直接 kfree(data)，module_put 减少匹配器模块引用，最后清零头信息并释放数组。
// 名称：tcf_em_tree_destroy.part.0
// 地址：0xc064560c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_em_tree_destroy_part_0(ushort *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  uVar1 = (uint)*param_1;
  iVar2 = *(int *)(param_1 + 2);
  if (uVar1 != 0) {
    iVar4 = 0;
    do {
      piVar5 = (int *)(iVar2 + iVar4 * 0x14);
      iVar3 = *(int *)(iVar2 + iVar4 * 0x14);
      if (iVar3 != 0) {
        if (*(code **)(iVar3 + 0x10) == (code *)0x0) {
          if (-1 < (int)((uint)*(ushort *)((int)piVar5 + 0xe) << 0x1c)) {
            kfree(piVar5[1]);
            iVar3 = *piVar5;
          }
        }
        else {
          (**(code **)(iVar3 + 0x10))(piVar5);
          iVar3 = *piVar5;
        }
        module_put(*(undefined4 *)(iVar3 + 0x18));
        iVar2 = *(int *)(param_1 + 2);
        uVar1 = (uint)*param_1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar1);
  }
  *param_1 = 0;
  kfree(iVar2);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
