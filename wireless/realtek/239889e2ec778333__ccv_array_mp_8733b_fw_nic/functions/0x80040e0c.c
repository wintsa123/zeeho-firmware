// 功能：在八个 5 字节记录中查找首字节为零的空槽，标记为 1 并返回指针。无空槽时返回空指针。
// 名称：FUN_80040e0c
// 地址：0x80040e0c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined1 * FUN_80040e0c(void)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = (char *)0x80202d64;
  iVar3 = 0;
  do {
    if (*pcVar2 == '\0') {
      puVar1 = (undefined1 *)(iVar3 * 5 + -0x7fdfd29c);
      *puVar1 = 1;
      return puVar1;
    }
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 5;
  } while (iVar3 != 8);
  return (undefined1 *)0x0;
}
