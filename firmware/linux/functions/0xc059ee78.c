// 功能：在驱动的 /proc/scsi 目录下创建以主机号命名的 proc 文件，注册主机 proc 操作，创建失败打印错误。
// 名称：scsi_proc_host_add
// 地址：0xc059ee78
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_proc_host_add(int param_1)

{
  int iVar1;
  int iVar2;
  char acStack_1a [14];

  iVar2 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar2 + 0x6c) != 0) {
    sprintf(acStack_1a,"%d",*(int *)(param_1 + 0xa4));
    iVar1 = proc_create_data(acStack_1a,0x1a4,*(undefined4 *)(iVar2 + 0x6c),&DAT_c06ef210,param_1);
    if (iVar1 == 0) {
      printk(&DAT_c076c800,"scsi_proc_host_add",*(undefined4 *)(param_1 + 0xa4),
             *(undefined4 *)(iVar2 + 0x68));
    }
  }
  return;
}
