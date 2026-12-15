// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954、FUN_ram_02e6869e，使用字符串 "Queue Send error : %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc906c
// 地址：0x2dc906c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc906c(void)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_14;

  *(undefined1 *)(unaff_gp + -0xaa7) = 0;
  iVar1 = *(int *)(unaff_gp + -0x1e1a8);
  if (iVar1 == 0) {
    return;
  }
  *(undefined2 *)(iVar1 + 0x96) = *(undefined2 *)(iVar1 + 0x50);
  *(undefined2 *)(iVar1 + 0x9a) = *(undefined2 *)(iVar1 + 0x54);
  *(undefined2 *)(iVar1 + 0x9e) = *(undefined2 *)(iVar1 + 0x58);
  *(undefined2 *)(iVar1 + 0xa2) = *(undefined2 *)(iVar1 + 0x5c);
  local_14 = 0x20;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 0xac),&local_14,4);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Queue Send error : %d\n",iVar1);
  }
  return;
}
