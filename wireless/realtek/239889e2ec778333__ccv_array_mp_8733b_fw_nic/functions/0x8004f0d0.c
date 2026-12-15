// 功能：将偏移限制在低 16 位，读取 32 位寄存器值。全掩码时直接返回，否则提取指定字段并移到低位。
// 名称：FUN_8004f0d0
// 地址：0x8004f0d0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_8004f0d0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)((param_1 & 0xffff) + iRam80201414);
  if (param_2 != 0xffffffff) {
    uVar1 = (*pcRam80200490)(param_2);
    uVar2 = (uVar2 & param_2) >> (uVar1 & 0x1f);
  }
  return uVar2;
}
