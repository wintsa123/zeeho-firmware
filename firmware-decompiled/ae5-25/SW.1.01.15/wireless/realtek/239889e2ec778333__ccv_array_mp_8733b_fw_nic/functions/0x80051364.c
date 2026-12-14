// 功能：功能未能确认。向 0x80207b28 写入半字，向 0x80207cd8 写入字，按比较结果决定是否转到 0x80051374。
// 名称：FUN_80051364
// 地址：0x80051364
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051364(void)

{
  undefined2 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined2 *)0x80207c18;
  puVar2 = (undefined1 *)0x80207ba8;
  do {
    puVar1[-0x78] = 0;
    puVar1[-0x68] = 0;
    *puVar2 = 0;
    puVar2[0x10] = 0;
    puVar1[0x10] = 0;
    puVar1[0x20] = 0;
    *puVar1 = 0;
    puVar1[0x30] = 0;
    puVar1[0x50] = 0;
    puVar1[0x40] = 0;
    puVar1[0x62] = 0;
    puVar1[0x72] = 0;
    puVar1[0x82] = 0;
    puVar1[-0x28] = 0;
    puVar1[-0x18] = 0;
    puVar1 = puVar1 + 1;
    puVar2[0x60] = 0;
    puVar2 = puVar2 + 1;
  } while (((uint)puVar1 ^ 0x80207c38) != 0);
  uRam80207cd8 = (uint)puVar1 ^ 0x80207c38;
  return;
}
