// 功能：功能未能确认。按比较结果决定是否转到 0x800496dc，调用 0x800482ec。
// 名称：FUN_800496c0
// 地址：0x800496c0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

int FUN_800496c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = FUN_800482ec(0);
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar3 = -uVar2;
  if (uVar1 <= uVar2) {
    uVar3 = ~uVar2;
  }
  return uVar1 + uVar3;
}
