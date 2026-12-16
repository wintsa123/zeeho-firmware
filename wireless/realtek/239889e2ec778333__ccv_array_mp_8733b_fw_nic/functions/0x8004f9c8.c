// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800468e0，操作全局量 LAB_8004fa0c，根据条件分支处理。
// 名称：FUN_8004f9c8
// 地址：0x8004f9c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f9c8(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 1) {
    iVar1 = FUN_800468e0();
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    if ((param_1 == 0) || (param_1 == 2)) {
      uVar2 = *puRam80201c8c | uRam802015f0;
      goto LAB_8004fa0c;
    }
    if (param_1 != 3) {
      return;
    }
  }
  uVar2 = *puRam80201c8c & uRam8020140c;
LAB_8004fa0c:
  *puRam80201c8c = uVar2;
  return;
}
