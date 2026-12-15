// 功能：根据收发路径使能值及单流参数配置物理层收发模式。
// 名称：FUN_800559e4
// 地址：0x800559e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800559e4(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x8020112c);
  }
  if (*(char *)(param_1 + 0x2f) == '\0') {
    if (((param_3 | param_2) & 0xfffffffc) == 0) {
      if (param_2 == param_3) {
        (*pcRam802004b0)(0x1800,uRam802015e0,uRam802019f8);
        iVar2 = FUN_8004f0d0(0x1884,uRam802018a4);
        if (iVar2 != 0) {
          (*pcRam802004b0)(0x1884,uRam802018a4,0);
        }
        if ((param_2 == 1) && (param_3 == 1)) {
          uVar3 = 0;
LAB_80055b02:
          (*pcRam802004b0)(0x1884,uRam8020158c,uVar3);
        }
        else if ((param_2 == 2) && (param_3 == 2)) {
          uVar3 = 1;
          goto LAB_80055b02;
        }
        (*pcRam802004b0)(0x1800,uRam802015e0,uRam802019fc);
        uVar1 = uRam802017f0;
        *(char *)(param_1 + 0x2a) = (char)param_2;
        *(char *)(param_1 + 0x2b) = (char)param_2;
        if ((uVar1 & *(uint *)(param_1 + 0x10)) != 0) {
          FUN_8005064c(0x802029dc,param_2,param_3,param_2);
        }
        FUN_80055050(param_1);
        FUN_800549a4(param_1);
        goto LAB_80055b56;
      }
      FUN_8005064c(0x802029bc,0x8020112c);
    }
    else {
      FUN_8005064c(0x8020299c,0x8020112c,param_2,param_3);
    }
    uVar3 = 0;
  }
  else {
    FUN_8005064c(0x80202984,0x8020112c);
LAB_80055b56:
    uVar3 = 1;
  }
  return uVar3;
}
