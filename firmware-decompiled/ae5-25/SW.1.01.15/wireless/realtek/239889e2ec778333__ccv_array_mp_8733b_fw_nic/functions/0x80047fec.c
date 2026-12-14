// 功能：功能未能确认。读取 0x80200214 的字，写入 v1+0x10 指向的字节，按 s0 是否为零选择路径，调用 0x80047fbc。
// 名称：FUN_80047fec
// 地址：0x80047fec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047fec(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 auStack_20 [2];
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined2 uStack_12;

  cVar1 = param_1[1];
  uVar2 = *param_1;
  if (cVar1 != '\0') {
    FUN_80047fbc(cVar1,uVar2);
    (*pcRam80200214)(cVar1,uVar2,0x53);
  }
  auStack_20[0] = 0x20;
  uStack_12 = 3;
  uStack_1e = *puRam802015cc;
  uStack_1d = uRam80206b7c;
  uStack_1c = uRam80206b7d;
  (*pcRam80200520)(auStack_20);
  return;
}
