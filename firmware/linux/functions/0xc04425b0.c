// 功能：为指定 IRQ 创建 /proc/irq/<n> 目录及 spurious 文件，已注册时跳过
// 名称：register_irq_proc.part.0
// 地址：0xc04425b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_irq_proc_part_0(int param_1,int param_2)

{
  int iVar1;
  char acStack_1a [14];

  mutex_lock(&DAT_c0815414);
  if (*(int *)(param_2 + 0x7c) == 0) {
    sprintf(acStack_1a,"%d",param_1);
    iVar1 = proc_mkdir(acStack_1a,_DAT_c083fdb4);
    *(int *)(param_2 + 0x7c) = iVar1;
    if (iVar1 != 0) {
      proc_create_data("spurious",0x124,iVar1,&DAT_c06d086c,param_1);
    }
  }
  mutex_unlock(&DAT_c0815414);
  return;
}
