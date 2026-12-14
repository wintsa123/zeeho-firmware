// 功能：功能未能确认。向 0x8020020c 写入字，向 0x80200214 写入字。
// 名称：FUN_80104884
// 地址：0x80104884
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034884。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104884(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  puVar2 = puRam8003744c;
  puVar1 = puRam80037444;
  uRam8020020c = uRam80200200 & *puRam8003743c;
  uVar4 = uRam80200204 & *puRam80037444;
  uVar3 = uRam80200208 & *puRam8003744c;
  uRam80200210 = uVar4;
  uRam80200214 = uVar3;
  *puRam8003743c = uRam8020020c;
  *puVar1 = uVar4;
  *puVar2 = uVar3;
  return;
}
