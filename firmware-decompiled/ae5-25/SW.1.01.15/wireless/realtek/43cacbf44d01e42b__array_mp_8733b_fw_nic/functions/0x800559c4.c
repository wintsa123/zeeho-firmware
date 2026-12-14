// 功能：根据收发路径使能值及单流参数配置物理层收发模式。
// 名称：FUN_800559c4
// 地址：0x800559c4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800559c4(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005062c(0x8020262c,0x80201124);
  }
  if (*(char *)(param_1 + 0x2f) == '\0') {
    if (((param_3 | param_2) & 0xfffffffc) == 0) {
      if (param_2 == param_3) {
        (*pcRam802004b0)(0x1800,uRam802015d8,uRam802019f0);
        iVar2 = FUN_8004f0b0(0x1884,uRam8020189c);
        if (iVar2 != 0) {
          (*pcRam802004b0)(0x1884,uRam8020189c,0);
        }
        if ((param_2 == 1) && (param_3 == 1)) {
          uVar3 = 0;
LAB_80055ae2:
          (*pcRam802004b0)(0x1884,uRam80201584,uVar3);
        }
        else if ((param_2 == 2) && (param_3 == 2)) {
          uVar3 = 1;
          goto LAB_80055ae2;
        }
        (*pcRam802004b0)(0x1800,uRam802015d8,uRam802019f4);
        uVar1 = uRam802017e8;
        *(char *)(param_1 + 0x2a) = (char)param_2;
        *(char *)(param_1 + 0x2b) = (char)param_2;
        if ((uVar1 & *(uint *)(param_1 + 0x10)) != 0) {
          FUN_8005062c(0x802029c0,param_2,param_3,param_2);
        }
        FUN_80055030(param_1);
        FUN_80054984(param_1);
        goto LAB_80055b36;
      }
      FUN_8005062c(0x802029a0,0x80201124);
    }
    else {
      FUN_8005062c(0x80202980,0x80201124,param_2,param_3);
    }
    uVar3 = 0;
  }
  else {
    FUN_8005062c(0x80202968,0x80201124);
LAB_80055b36:
    uVar3 = 1;
  }
  return uVar3;
}
