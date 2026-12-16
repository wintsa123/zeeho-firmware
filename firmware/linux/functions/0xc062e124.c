// 功能：把源硬件地址表同步到目标表：遍历源列表，对未完全同步的条目先撤销再调用同步，维护计数并传播错误。
// 名称：__hw_addr_sync
// 地址：0xc062e124
// 组件：Linux
// 反编译器：Ghidra 12.2

int __hw_addr_sync(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;

  piVar2 = (int *)*param_2;
  piVar4 = (int *)*piVar2;
  do {
    bVar5 = param_2 == piVar2;
    piVar3 = piVar2;
    piVar2 = piVar4;
    if (bVar5) {
      return 0;
    }
    while (piVar3[0xb] != 0) {
      if (piVar3[0xc] != 1) goto LAB_c062e13e;
      __hw_addr_unsync_one(param_1,param_2,piVar3,param_3);
      bVar5 = piVar2 == param_2;
      piVar3 = piVar2;
      piVar2 = (int *)*piVar2;
      if (bVar5) {
        return 0;
      }
    }
    iVar1 = __hw_addr_sync_one(param_1,piVar3,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
LAB_c062e13e:
    piVar4 = (int *)*piVar2;
  } while( true );
}
