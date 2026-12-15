// 功能：输出 devpts 挂载选项：seq_printf 依次打印 uid、gid、mode 和 ptmxmode。
// 名称：devpts_show_options
// 地址：0xc04d1a34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devpts_show_options(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_2 + 0x5c) + 600);
  puVar2 = *(undefined4 **)(iVar4 + 0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(iVar4 + 0x24);
    if (iVar1 == -1) {
      puVar2 = &DAT_c08088d8;
      iVar1 = 0xfffe;
    }
    seq_printf(param_1,",uid=%u",iVar1,puVar2,param_4);
  }
  uVar3 = 0;
  if (*(int *)(iVar4 + 0x20) != 0) {
    iVar1 = *(int *)(iVar4 + 0x28);
    puVar2 = (undefined4 *)(iVar1 + 1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = &DAT_c08088dc;
      iVar1 = 0xfffe;
    }
    seq_printf(param_1,",gid=%u",iVar1,puVar2,param_4);
    uVar3 = extraout_r3;
  }
  seq_printf(param_1,",mode=%03o",*(undefined2 *)(iVar4 + 0x2c),uVar3,param_4);
  seq_printf(param_1,",ptmxmode=%03o",*(undefined2 *)(iVar4 + 0x2e));
  if (*(int *)(iVar4 + 0x34) < 0x100000) {
    seq_printf(param_1,",max=%d");
    return 0;
  }
  return 0;
}
