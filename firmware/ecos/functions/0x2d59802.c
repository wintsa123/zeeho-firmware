// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d62596、FUN_ram_02d5fe48、FUN_ram_02e6869e、s、FUN_ram_02d57c14，使用字符串 "On JumpVTS_TT: Transfered Target: TTN:[%d] VT…"，根据条件分支处理。
// 名称：FUN_ram_02d59802
// 地址：0x2d59802
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d59802(uint param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int unaff_gp;
  undefined2 local_1c;
  short local_1a;

  local_1c = 0;
  local_1a = 0;
  FUN_ram_02d62596(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),param_1 & 0xffff,&local_1c);
  FUN_ram_02d5fe48(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                   **(undefined1 **)(*(int *)(unaff_gp + -0x25b4) + 0x3c),param_1,&local_1a);
  FUN_ram_02e6869e("On JumpVTS_TT: Transfered Target: TTN:[%d] VTS_TTN:[%d] PGCN:[%d]\n",local_1a,
                   param_1,local_1c);
  if (local_1a == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1130,"_DVD_GCU_OnJumpVTS_TT");
    FUN_ram_02e6869e("CANNOT FIND TTN\n");
  }
  iVar1 = FUN_ram_02d57c14(local_1c);
  iVar2 = FUN_ram_02d597b6(local_1a);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1154,"_DVD_GCU_OnJumpVTS_TT");
      FUN_ram_02d580c4(0,0);
    }
    else {
      iVar2 = FUN_ram_02d581ea(iVar1,3,param_1);
      if (iVar2 == 0) {
        iVar1 = FUN_ram_02d54c76(iVar1);
        if (iVar1 != 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1140,"_DVD_GCU_OnJumpVTS_TT");
        }
        FUN_ram_02d580c4(2,4);
        if (local_1a != 0) {
          FUN_ram_02d55522();
          FUN_ram_02d57cdc();
          pcVar3 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
          (*pcVar3)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar3);
        }
        FUN_ram_02d5555e(param_1 & 0xffff);
        FUN_ram_02d5559a(local_1c);
        return;
      }
    }
  }
  return;
}
