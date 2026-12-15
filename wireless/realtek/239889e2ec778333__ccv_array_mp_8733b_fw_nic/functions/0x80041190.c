// 功能：按首参数低八位选择记录，逐字发送读命令并轮询，把读出的五个字保存到输出区。
// 名称：FUN_80041190
// 地址：0x80041190
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041190(uint param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_18 [12];

  uVar2 = (param_1 & 0xff) << 0xb | uRam802013fc;
  iVar3 = 0;
  do {
    *puRam80201400 = uVar2;
    (*pcRam80200494)(0x69b,0x80,0,0x14,auStack_18);
    uVar2 = uVar2 + 0x100;
    puVar1 = (undefined4 *)(param_2 + iVar3);
    iVar3 = iVar3 + 4;
    *puVar1 = *puRam80201404;
  } while (iVar3 != 0x14);
  return;
}
