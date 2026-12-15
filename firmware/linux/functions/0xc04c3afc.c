// 功能：proc_show_options：输出 proc 文件系统挂载选项；从 sb->s_fs_info 的 pid_namespace 取 gid 与 hidepid 字段，非零时 seq_printf 输出 ,gid=%u 与 ,hidepid=%u。
// 名称：proc_show_options
// 地址：0xc04c3afc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_show_options(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r3;
  int iVar4;

  iVar2 = *(int *)(param_2 + 0x5c);
  iVar4 = *(int *)(iVar2 + 600);
  iVar1 = *(int *)(iVar4 + 0x54);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)(iVar1 + 1);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = &DAT_c08088dc;
      iVar1 = 0xfffe;
    }
    seq_printf(param_1,",gid=%u",iVar1,puVar3,param_4);
    iVar2 = extraout_r3;
  }
  iVar1 = *(int *)(iVar4 + 0x58);
  if (iVar1 == 0) {
    return 0;
  }
  seq_printf(param_1,",hidepid=%u",iVar1,iVar2,param_4);
  return 0;
}
