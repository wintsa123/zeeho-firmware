// 功能：在指定桶链表中查找匹配对象：比较哈希后对 key 调用 memcmp 确认相等，同时按哈希比较结果定位可插入位置供插入流程使用。
// 名称：rhashtable_lookup_one
// 地址：0xc053cb14
// 组件：Linux
// 反编译器：Ghidra 12.2

int rhashtable_lookup_one(int param_1,int param_2,int param_3,void *param_4,undefined4 *param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_20;
  void *pvStack_1c;

  iVar5 = *(int *)(param_1 + 8);
  piVar3 = (int *)*(int *)(param_2 + (param_3 + 10) * 4);
  piVar2 = (undefined4 *)(param_2 + (param_3 + 10) * 4);
  iStack_20 = param_1;
  pvStack_1c = param_4;
  do {
    piVar1 = piVar3;
    if ((int)piVar1 << 0x1f < 0) {
      if (iVar5 < 1) {
        iVar5 = -0xb;
      }
      else {
        iVar5 = -2;
      }
      return iVar5;
    }
    if (param_4 != (void *)0x0) {
      if (*(code **)(param_1 + 0x3c) == (code *)0x0) {
        iVar4 = memcmp((void *)((*(int *)(iStack_20 + 0x14) - *(int *)(param_1 + 0x18)) +
                               (int)piVar1),pvStack_1c,*(size_t *)(iStack_20 + 0x10));
      }
      else {
        iVar4 = (**(code **)(param_1 + 0x3c))(&iStack_20,(int)piVar1 - *(int *)(param_1 + 0x18));
      }
      if (iVar4 == 0) {
        if (*(char *)(param_1 + 0x40) == '\0') {
          return (int)piVar1 - *(int *)(param_1 + 0x18);
        }
        param_5[1] = piVar1;
        *param_5 = *piVar1;
        *piVar2 = (int)param_5;
        return 0;
      }
    }
    iVar5 = iVar5 + -1;
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  } while( true );
}
