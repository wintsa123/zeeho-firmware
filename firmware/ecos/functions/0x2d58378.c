// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d55a1c、FUN_ram_02d625da、FUN_ram_02e6869e、FUN_ram_02d57c14、s，使用字符串 "On LinkPTTN: Transfered Target: PGCN:[%d] PGN…"，根据条件分支处理。
// 名称：FUN_ram_02d58378
// 地址：0x2d58378
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d58378(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int unaff_gp;
  char local_1d;
  undefined2 local_1c;
  undefined2 local_1a;

  local_1d = '\0';
  local_1c = 0;
  local_1a = 0;
  FUN_ram_02d55a1c(&local_1c);
  FUN_ram_02d625da(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),local_1c,param_1,&local_1a,
                   &local_1d);
  FUN_ram_02e6869e("On LinkPTTN: Transfered Target: PGCN:[%d] PGN[%d]\n",local_1a,local_1d);
  iVar1 = FUN_ram_02d57c14(local_1a);
  if ((iVar1 == 0) || (local_1d == '\0')) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xfdf,"_DVD_GCU_OnLinkPTTN");
    FUN_ram_02d580c4(0,0);
  }
  else {
    iVar2 = FUN_ram_02d581ea(iVar1,1,param_1);
    if (iVar2 == 0) {
      iVar1 = FUN_ram_02d54c92(iVar1,local_1d,1);
      if (iVar1 == 0) {
        FUN_ram_02d580c4(2,4);
        FUN_ram_02d5559a(local_1a);
        return;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xfce,"_DVD_GCU_OnLinkPTTN");
      FUN_ram_02d580c4(0,0);
      pcVar3 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
      (*pcVar3)(0xc,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar3);
      return;
    }
  }
  return;
}
