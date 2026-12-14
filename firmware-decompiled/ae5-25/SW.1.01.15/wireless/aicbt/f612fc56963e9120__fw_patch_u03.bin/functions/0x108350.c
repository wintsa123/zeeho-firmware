// 功能：以第四参数的 HCI 操作码分派连接控制，包括 0x803 和 0x41f，保留原处理函数回退并记录操作码。
// 名称：entry_00108350
// 地址：0x108350
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00108350(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;

  if (param_4 == 0x803) {
    FUN_00108224(param_2,param_3,0x803);
    uVar2 = 0;
    goto LAB_00108410;
  }
  if (param_4 < 0x804) {
    if (param_4 == 0x41f) {
      uVar2 = FUN_00108180(param_2,param_3,0x41f);
      goto LAB_00108410;
    }
    if (param_4 < 0x420) {
      if (param_4 == 0x409) {
        uVar2 = FUN_00108014(param_2,param_3,0x409);
        goto LAB_00108410;
      }
      if (param_4 == 0x40b) {
        func_0x000841f0(&DAT_0010d150);
        puVar3 = (undefined1 *)(param_2 + 6);
        do {
          func_0x000841f0(&DAT_0010d158,*puVar3);
          puVar3 = puVar3 + 1;
        } while (puVar3 != (undefined1 *)(param_2 + 0x16));
        uVar2 = (*(code *)&SUB_0009dbc0)(param_1,param_2,param_3,0x40b);
        goto LAB_00108410;
      }
    }
    else if ((param_4 - 0x42c & 0xffff) < 4) {
      uVar1 = func_0x00082794(param_3);
      if (uVar1 < 0x44) {
        if (0x41 < uVar1) {
LAB_00108452:
          uVar2 = (*(code *)&SUB_0009dbc0)(param_1,param_2,param_3,param_4);
          goto LAB_00108410;
        }
      }
      else if (uVar1 == 0x4a) goto LAB_00108452;
      FUN_00108154(param_4,0xc,param_2);
      uVar2 = 0;
      goto LAB_00108410;
    }
  }
  else {
    if (param_4 == 0xc28) {
      uVar2 = FUN_00108120(param_2,param_3,0xc28);
      goto LAB_00108410;
    }
    if (param_4 < 0xc29) {
      if (param_4 == 0x80d) {
        uVar2 = FUN_00108300(param_2,param_3,0x80d);
        goto LAB_00108410;
      }
      if (param_4 == 0x811) {
        FUN_00107f24(param_2,param_3,0x811);
        uVar2 = 0;
        goto LAB_00108410;
      }
    }
    else if (param_4 == 0xc37) {
      FUN_00107f38(param_2,param_3,0xc37);
      uVar2 = 0;
      goto LAB_00108410;
    }
  }
  uVar2 = (*(code *)&SUB_0009dbc0)(param_1,param_2,param_3,param_4);
LAB_00108410:
  func_0x000841f0("opc:%x\n",param_4);
  return uVar2;
}
