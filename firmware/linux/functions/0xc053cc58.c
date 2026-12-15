// 功能：把对象插入指定桶的链表头：用原子比较交换处理并发插入，必要时设置重哈希标记并 queue_work_on 调度延迟重哈希，返回 -EEXIST/-ENOMEM/-EBUSY 等错误码。
// 名称：rhashtable_insert_one
// 地址：0xc053cc58
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rhashtable_insert_one(int param_1,uint *param_2,int param_3,uint *param_4,uint param_5)

{
  bool bVar1;
  int *piVar2;

  if (param_5 == 0) {
    return 0;
  }
  if (param_5 < 0xfffff001) {
    return 0xffffffef;
  }
  if (param_5 == 0xfffffff5 || param_5 == 0xfffffffe) {
    if (param_2[9] != 0) {
      return param_2[9];
    }
    if (param_5 == 0xfffffffe) {
      if ((*(uint *)(param_1 + 0x1c) != 0) &&
         (*(uint *)(param_1 + 0x1c) <= *(uint *)(param_1 + 0x60))) {
        return 0xfffffff9;
      }
      if ((*param_2 < *(uint *)(param_1 + 0x60)) &&
         (*(uint *)(param_1 + 0x20) == 0 || *param_2 < *(uint *)(param_1 + 0x20))) {
        return 0xfffffff5;
      }
      *param_4 = param_2[param_3 + 10];
      if (*(char *)(param_1 + 0x40) != '\0') {
        param_4[1] = 0;
      }
      piVar2 = (int *)(param_1 + 0x60);
      param_2[param_3 + 10] = (uint)param_4;
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      if (*(uint *)(param_1 + 0x60) <= (*param_2 >> 2) * 3) {
        return 0;
      }
      if (*param_2 < *(uint *)(param_1 + 0x20) || *(uint *)(param_1 + 0x20) == 0) {
        queue_work_on(1,0,param_1 + 0x44,&DAT_c080083c,param_4);
        return 0;
      }
      return 0;
    }
  }
  return param_5;
}
