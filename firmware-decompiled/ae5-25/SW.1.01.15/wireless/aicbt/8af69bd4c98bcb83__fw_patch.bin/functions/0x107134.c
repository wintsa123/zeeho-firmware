// 功能：以第四参数作为 HCI 操作码，分派 0x80d 等连接命令，其余交给原函数并输出操作码诊断。
// 名称：entry_00107134
// 地址：0x107134
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00107134(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;

  if (param_4 == 0x80d) {
    uVar1 = FUN_001070f0(param_2,param_3,0x80d);
    goto LAB_001071a2;
  }
  if (param_4 < 0x80e) {
    if (param_4 == 0x40b) {
      func_0x000841b0(&DAT_0010b114);
      puVar2 = (undefined1 *)(param_2 + 6);
      do {
        func_0x000841b0(&DAT_0010b11c,*puVar2);
        puVar2 = puVar2 + 1;
      } while (puVar2 != (undefined1 *)(param_2 + 0x16));
      uVar1 = (*(code *)&SUB_0009dab8)(param_1,param_2,param_3,0x40b);
      goto LAB_001071a2;
    }
    if (param_4 == 0x803) {
      FUN_00107018(param_2,param_3,0x803);
      uVar1 = 0;
      goto LAB_001071a2;
    }
    if (param_4 == 0x409) {
      uVar1 = FUN_00106f0c(param_2,param_3,0x409);
      goto LAB_001071a2;
    }
  }
  else {
    if (param_4 == 0x811) {
      FUN_00106e24(param_2,param_3,0x811);
      uVar1 = 0;
      goto LAB_001071a2;
    }
    if (param_4 == 0xc37) {
      FUN_00106e38(param_2,param_3,0xc37);
      uVar1 = 0;
      goto LAB_001071a2;
    }
  }
  uVar1 = (*(code *)&SUB_0009dab8)(param_1,param_2,param_3,param_4);
LAB_001071a2:
  func_0x000841b0("opc:%x\n",param_4);
  return uVar1;
}
