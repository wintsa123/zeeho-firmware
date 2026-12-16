// 功能：撤销设备硬件地址列表的同步：遍历已同步条目，必要时调用 unsync 回调并递减 refcount/sync 计数，删除不再使用的项。
// 名称：__hw_addr_unsync_dev
// 地址：0xc062e09c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hw_addr_unsync_dev(int *param_1,undefined4 param_2,code *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  do {
    if (param_1 == piVar1) {
      return;
    }
    iVar4 = piVar1[0xb];
    if (iVar4 != 0) {
      if (param_3 != (code *)0x0) {
        iVar4 = (*param_3)(param_2,piVar1 + 2);
        if (iVar4 != 0) goto LAB_c062e0d4;
        iVar4 = piVar1[0xb];
      }
      iVar3 = piVar1[0xc];
      piVar1[0xb] = iVar4 + -1;
      piVar1[0xc] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        __hw_addr_del_entry_part_0(param_1,piVar1);
      }
    }
LAB_c062e0d4:
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  } while( true );
}
