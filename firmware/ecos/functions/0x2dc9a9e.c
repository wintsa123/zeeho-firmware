// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dce8bc、FUN_ram_02e26252、FUN_ram_02e6869e、id，使用字符串 "[ES][%s:%d:%4d]bad instance id(%d), plz check…"，并访问全局量 DAT_ram_02ea2ec4，根据条件分支处理。
// 名称：FUN_ram_02dc9a9e
// 地址：0x2dc9a9e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc9a9e(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02dce8bc(param_1,3);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_02e26252();
    FUN_ram_02e6869e("[ES][%s:%d:%4d]bad instance id(%d), plz check it\n","es_rlsDecoderInstanceID",
                     0xa2,uVar2 / 0x5a,param_1);
    return;
  }
  uVar2 = FUN_ram_02e26252();
  FUN_ram_02e6869e("[ES][%s:%d:%4d]%s %d\n","es_rlsDecoderInstanceID",0x9d,uVar2 / 0x5a,
                   &DAT_ram_02ea2ec4,param_1);
  *(undefined1 *)(unaff_gp + -0xa5c + param_1) = 0;
  return;
}
