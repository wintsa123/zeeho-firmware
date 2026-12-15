// 功能：按偏移低 16 位读取 32 位寄存器。全掩码时原值返回，否则与掩码相与再按 0x802074b0 给出的移位量右移。
// 名称：FUN_80109d08
// 地址：0x80109d08
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039d08。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_80109d08(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)((param_1 & 0xffff) + iRam8003e2e4);
  if (param_2 != 0xffffffff) {
    uVar1 = (*pcRam802074b0)(param_2);
    uVar2 = (uVar2 & param_2) >> (uVar1 & 0x1f);
  }
  return uVar2;
}
