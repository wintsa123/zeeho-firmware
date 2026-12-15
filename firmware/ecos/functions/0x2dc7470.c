// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954、FUN_ram_02e6869e，使用字符串 "Queue Send error : %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc7470
// 地址：0x2dc7470
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc7470(void)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0xa98) == 0) {
    return;
  }
  local_14 = 2;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac),&local_14,4);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Queue Send error : %d\n",iVar1);
  }
  return;
}
