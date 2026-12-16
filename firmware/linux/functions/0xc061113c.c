// 功能：binder proc 的 seq_file 展示：查找当前文件对应的 proc 并输出其完整状态。
// 名称：binder_proc_show
// 地址：0xc061113c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc061115c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_proc_show(int param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;

  iVar2 = *(int *)(param_1 + 0x48);
  bVar3 = DAT_c084bd68 ^ 1;
  piVar1 = _DAT_c084bd60;
  if (bVar3 != 0) {
    mutex_lock(&DAT_c082de28);
    piVar1 = _DAT_c084bd60;
  }
  do {
    if (piVar1 == (int *)0x0) {
LAB_c0611182:
      if (bVar3 == 0) {
        return 0;
      }
      mutex_unlock(&DAT_c082de28);
      return 0;
    }
    if (piVar1 == (int *)iVar2) {
      seq_puts(param_1,"binder proc state:\n");
      print_binder_proc(param_1,piVar1,1);
      goto LAB_c0611182;
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}
