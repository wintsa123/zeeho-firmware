// 功能：功能未能确认；可见对 proc_create_data、panic 的调用。
// 名称：key_proc_init
// 地址：0xc07e8e50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 key_proc_init(void)

{
  int iVar1;

  iVar1 = proc_create_data("keys",0,0,&DAT_c06dd504,0);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("Cannot create /proc/keys\n");
  }
  iVar1 = proc_create_data("key-users",0,0,&DAT_c06dd57c,0);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("Cannot create /proc/key-users\n");
  }
  return 0;
}
