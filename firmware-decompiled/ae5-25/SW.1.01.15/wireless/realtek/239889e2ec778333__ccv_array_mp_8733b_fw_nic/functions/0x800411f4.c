// 功能：按首参数选择记录，逐字写入五个 32 位值并发送对应控制命令，每轮调用轮询回调。
// 名称：FUN_800411f4
// 地址：0x800411f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800411f4(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_18 [12];

  uVar1 = (param_1 & 0xff) << 0xb | uRam80201408;
  iVar2 = 0;
  do {
    *puRam80201404 = *(undefined4 *)(param_2 + iVar2);
    iVar2 = iVar2 + 4;
    *puRam80201400 = uVar1;
    uVar1 = uVar1 + 0x100;
    (*pcRam80200494)(0x69b,0x80,0,0x14,auStack_18);
  } while (iVar2 != 0x14);
  return;
}
