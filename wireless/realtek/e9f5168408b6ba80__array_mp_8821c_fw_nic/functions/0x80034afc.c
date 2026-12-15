// 功能：分步写入 0xc60、0xc58 等寄存器字段，尾部通过 0x802074d0 清除 0x9a4 的指定掩码位。
// 名称：FUN_80034afc
// 地址：0x80034afc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104afc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034afc(char param_1)

{
  if (param_1 == '\0') {
    (*pcRam802074d0)(0xc60,0xffffffff,uRam8003e52c);
    (*pcRam802074d0)(0xc60,0xffffffff,uRam8003e53c);
    (*pcRam802074d0)(0xc58,0xffffffff,uRam8003e540);
    (*pcRam802074d0)(0xc5c,0xffffffff,uRam8003e544);
    (*pcRam802074d0)(0xc6c,0xffffffff,0x122a);
  }
  else {
    (*pcRam802074d0)(0xc60,0xffffffff,uRam8003e52c);
    (*pcRam802074d0)(0xc60,0xffffffff,uRam8003e530);
    (*pcRam802074d0)(0xc58,0xffffffff,uRam8003e534);
    (*pcRam802074d0)(0xc5c,0xffffffff,uRam8003e538);
    (*pcRam802074d0)(0xc6c,0xffffffff,0xa15);
    FUN_80034a24();
  }
  (*pcRam802074d0)(0x9a4,uRam8003e458,0);
  return;
}
