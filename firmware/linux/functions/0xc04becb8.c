// 功能：输出某文件描述符持有的锁列表到 seq 文件：遍历锁链表，过滤 fl_file(+0x3c)==param_4 且 fl_owner(+0x1c) 等于 param_4 或 param_5 的锁，递增计数并 seq_puts("lock:\t")，然后调用 lock_get_status 打印该锁
// 名称：__show_fd_locks
// 地址：0xc04becb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __show_fd_locks(undefined4 param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;

  if (param_2 != (int *)*param_2) {
    piVar2 = (int *)*param_2 + -1;
    do {
      while ((piVar2[0xf] == param_4 && (piVar2[7] == param_4 || piVar2[7] == param_5))) {
        *param_3 = *param_3 + 1;
        seq_puts(param_1,"lock:\t");
        lock_get_status(param_1,piVar2,*param_3,*param_3 >> 0x1f,&DAT_c07556d8);
        piVar1 = piVar2 + 1;
        piVar2 = (int *)*piVar1 + -1;
        if (param_2 == (int *)*piVar1) {
          return;
        }
      }
      piVar1 = piVar2 + 1;
      piVar2 = (int *)*piVar1 + -1;
    } while (param_2 != (int *)*piVar1);
  }
  return;
}
