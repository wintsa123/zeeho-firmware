// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d5fe22、FUN_ram_02d55b4a、FUN_ram_02d55b7c、FUN_ram_02d60054，使用字符串 "On JUMP TTN:[%d] "，并访问全局量 LAB_ram_02d5a146，根据条件分支处理。
// 名称：FUN_ram_02d5a010
// 地址：0x2d5a010
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5a010(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int unaff_gp;
  ushort local_22;
  undefined2 local_20;
  ushort local_1e;
  int local_1c;

  uVar4 = param_1 >> 0x10 & 0xff;
  FUN_ram_02e6869e("On JUMP TTN:[%d]\n",uVar4);
  iVar1 = FUN_ram_02d5fe22(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),uVar4,&local_1c);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("Locate TTN Failed\n");
    uVar2 = 0x12a6;
  }
  else {
    local_20 = 0;
    local_1e = 0;
    FUN_ram_02d55b4a(&local_20);
    FUN_ram_02d55b7c(&local_1e);
    if ((local_1e & 0xf) != 0xf) {
      iVar1 = FUN_ram_02d60054(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                               *(undefined1 *)(local_1c + 6),local_20,local_1e & 0xf,&local_22);
      if (iVar1 == 0) {
        if ((*(ushort *)(local_1c + 4) & local_22) == 0) {
          FUN_ram_02e6869e("Parental Check Failed\n");
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x12bb,
                           "_DVD_GCU_OnSelectVTSandJumpPTT");
          iVar1 = FUN_ram_02d581ea(0xffffffff,0xd,param_1);
          if (iVar1 != 0) {
            return;
          }
        }
      }
      else if (iVar1 == -2) {
        FUN_ram_02e6869e("Parental ACQ Error\n");
        uVar2 = 0x12c3;
        goto LAB_ram_02d5a146;
      }
    }
    iVar1 = FUN_ram_02d594a6(*(undefined4 *)(unaff_gp + -0x25b4),*(undefined1 *)(local_1c + 6));
    if (-1 < iVar1) {
      FUN_ram_02d55522(uVar4);
      pcVar3 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
      (*pcVar3)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar3);
      FUN_ram_02d5555e(*(undefined1 *)(local_1c + 7));
      FUN_ram_02d58378(param_1 & 0xffff);
      return;
    }
    FUN_ram_02e6869e("Locate VTSI Failed\n");
    uVar2 = 0x12cc;
  }
LAB_ram_02d5a146:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"_DVD_GCU_OnSelectVTSandJumpPTT");
  FUN_ram_02d580c4(0,0);
  return;
}
