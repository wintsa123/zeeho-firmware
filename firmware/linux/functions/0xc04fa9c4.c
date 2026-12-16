// 功能：遍历设备按类型分桶的对象链表（dev+0x16c 起），对每个未删除对象调用 yaffs_verify_obj.part.0 做逐对象校验。
// 名称：yaffs_verify_objects
// 地址：0xc04fa9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_objects(int param_1)

{
  int *piVar1;
  int *piVar2;

  if ((DAT_c081a3c0 & 0x50000) == 0) {
    return;
  }
  piVar2 = (int *)(param_1 + 0x16c);
  do {
    for (piVar1 = (int *)*piVar2; piVar1 != piVar2; piVar1 = (int *)*piVar1) {
      if ((piVar1 != (int *)0xc) && (-1 < (int)((uint)*(byte *)((int)piVar1 + -0xb) << 0x1d))) {
        yaffs_verify_obj_part_0();
      }
    }
    piVar2 = piVar2 + 3;
  } while (piVar2 != (int *)(param_1 + 0xd6c));
  return;
}
