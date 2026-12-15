// 功能：请求预处理的反向清理，释放命令中未完成的 SCSI IO 资源。
// 名称：scsi_unprep_fn
// 地址：0xc0598aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_unprep_fn(undefined4 param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(*(int *)(param_2 + 0x94) + 0x88);
  if ((*(int *)(iVar1 + 0x24) == 1) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(*(int *)(iVar1 + 0x6c) + 0x210) + 0x48),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc0598abe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}
