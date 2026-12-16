// 功能：按初始化阶段设置 OFDM 与 CCK 模块的控制位。
// 名称：FUN_8005508c
// 地址：0x8005508c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8005508c(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x80201028);
  }
  FUN_800545dc(param_1);
  (*pcRam802004b0)(0x180c,3,3);
  (*pcRam802004b0)(0x180c,uRam802017f0,1);
  if (**(char **)(param_1 + 0x48) != '\0') {
    (*pcRam802004b0)(0x8c0,0x3ff0,0);
    (*pcRam802004b0)(0x8c4,uRam802014fc,1);
    (*pcRam802004b0)(0x1c90,1,1);
  }
  if (param_2 == 0) {
    (*pcRam802004b0)(0x1c3c,3,0);
    if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) goto LAB_800551a0;
    uVar1 = 0x802027b0;
  }
  else {
    if (param_2 != 1) {
      if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
        return 0;
      }
      FUN_8005064c(0x80202808);
      return 0;
    }
    (*pcRam802004b0)(0x1c3c,3,3);
    if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) goto LAB_800551a0;
    uVar1 = 0x802027dc;
  }
  FUN_8005064c(uVar1);
LAB_800551a0:
  FUN_80055050(param_1);
  return 1;
}
