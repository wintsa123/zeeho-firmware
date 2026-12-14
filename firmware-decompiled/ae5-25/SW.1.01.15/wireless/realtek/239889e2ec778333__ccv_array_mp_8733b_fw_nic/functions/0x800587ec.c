// 功能：功能未能确认。读取 0x8020051c 的字，写入 v1+0x10 指向的字节，经 0x8020051c 回调。
// 名称：FUN_800587ec
// 地址：0x800587ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800587ec(undefined1 *param_1)

{
  undefined1 auStack_18 [2];
  undefined1 uStack_16;
  undefined2 uStack_a;

  (*pcRam8020051c)(*param_1,param_1[1] & 0xf,(byte)param_1[1] >> 4);
  auStack_18[0] = 0x10;
  uStack_a = 1;
  uStack_16 = *param_1;
  (*pcRam80200520)(auStack_18);
  return;
}
