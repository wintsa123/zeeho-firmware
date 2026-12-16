// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54f16、FUN_ram_02e6869e、s、FUN_ram_02d54f52、FUN_ram_02d54f22，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5a714，根据条件分支处理。
// 名称：FUN_ram_02d5a53c
// 地址：0x2d5a53c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5a53c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int unaff_gp;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  ushort local_22;
  undefined2 local_20;
  ushort local_1e;
  int local_1c;

  iVar1 = FUN_ram_02d54f16(&local_2a);
  if (iVar1 != 0) {
    uVar3 = 0xe78;
LAB_ram_02d5a714:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"_DVD_GCU_OnResume_Play");
    goto LAB_ram_02d5a7c4;
  }
  iVar1 = FUN_ram_02d54f52(&local_24);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d54f22(&local_28);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d54f2e(&local_26);
      if (iVar1 != 0) {
        uVar3 = 0xe8d;
        goto LAB_ram_02d5a792;
      }
      FUN_ram_02e6869e("TTN \t\t\t[%d]\n",local_2a);
      FUN_ram_02e6869e("RSM_VTSN \t\t[%d]\n",local_24);
      FUN_ram_02e6869e("RSM_VTS_TTN\t [%d]\n",local_28);
      FUN_ram_02e6869e("RSM_PGCN\t\t [%d]\n",local_26);
      iVar1 = FUN_ram_02d5fe22(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),local_2a,
                               &local_1c);
      if (iVar1 < 0) {
        FUN_ram_02e6869e("Locate TTN Failed\n");
        uVar3 = 0xe9b;
      }
      else {
        local_20 = 0;
        local_1e = 0;
        FUN_ram_02d55b4a(&local_20);
        FUN_ram_02d55b7c(&local_1e);
        if ((local_1e & 0xf) == 0xf) {
LAB_ram_02d5a6e4:
          iVar1 = FUN_ram_02d594a6(*(undefined4 *)(unaff_gp + -0x25b4),local_24);
          if (iVar1 < 0) {
            FUN_ram_02e6869e("Locate VTSI Failed\n");
            uVar3 = 0xec2;
            goto LAB_ram_02d5a714;
          }
          iVar1 = FUN_ram_02d57c14(local_26);
          if (iVar1 != 0) {
            iVar2 = FUN_ram_02d581ea(iVar1,0xe,0);
            if (iVar2 != 0) {
              return;
            }
            iVar1 = FUN_ram_02d54d1a(iVar1);
            if (iVar1 == 0) {
              FUN_ram_02d580c4(2,4);
              FUN_ram_02d55522(local_2a);
              FUN_ram_02d57cdc();
              pcVar4 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
              (*pcVar4)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar4);
              FUN_ram_02d5555e(local_28);
              FUN_ram_02d5559a(local_26);
              return;
            }
            uVar3 = 0xedf;
            goto LAB_ram_02d5a792;
          }
          uVar3 = 0xee5;
        }
        else {
          iVar1 = FUN_ram_02d60054(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                                   (undefined1)local_24,local_20,local_1e & 0xf,&local_22);
          if (iVar1 == 0) {
            if ((local_22 & *(ushort *)(local_1c + 4)) != 0) goto LAB_ram_02d5a6e4;
            FUN_ram_02e6869e("Parental Check Failed\n");
            uVar3 = 0xeb1;
          }
          else {
            if (iVar1 != -2) goto LAB_ram_02d5a6e4;
            FUN_ram_02e6869e("Parental ACQ Error\n");
            uVar3 = 0xeb9;
          }
        }
      }
    }
    else {
      uVar3 = 0xe86;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"_DVD_GCU_OnResume_Play");
  }
  else {
    uVar3 = 0xe7f;
LAB_ram_02d5a792:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"_DVD_GCU_OnResume_Play");
  }
LAB_ram_02d5a7c4:
  FUN_ram_02d580c4(0,0);
  return;
}
