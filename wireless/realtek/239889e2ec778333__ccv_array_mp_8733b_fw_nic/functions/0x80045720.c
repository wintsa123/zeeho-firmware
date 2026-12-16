// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80045720
// 地址：0x80045720
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x80045728) */

void FUN_80045720(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;

  uVar2 = (undefined1)(param_3 / 1000);
  bVar1 = *(byte *)(param_1 + 8);
  *(undefined1 *)(param_1 + (uint)bVar1 + 10) = uVar2;
  *(byte *)(param_1 + 8) = bVar1 + 1;
  if (0x27 < *(byte *)(param_1 + 8)) {
    *(undefined1 *)(param_1 + 8) = 0;
  }
  *(char *)(param_1 + 9) = *(char *)(param_1 + 9) + '\x01';
  if (0x27 < *(byte *)(param_1 + 9)) {
    *(undefined1 *)(param_1 + 9) = 0x28;
  }
  if (param_2 + 3000U < param_3) {
    *(ushort *)(param_1 + 0x3e) = *(ushort *)(param_1 + 0x3e) | 8;
    *(char *)(param_1 + 0x40) = *(char *)(param_1 + 0x40) + '\x01';
    bVar1 = *(byte *)(param_1 + 0x32);
    *(undefined1 *)(param_1 + (uint)bVar1 + 0x34) = uVar2;
    *(byte *)(param_1 + 0x32) = bVar1 + 1;
    if (9 < *(byte *)(param_1 + 0x32)) {
      *(undefined1 *)(param_1 + 0x32) = 0;
    }
    *(char *)(param_1 + 0x33) = *(char *)(param_1 + 0x33) + '\x01';
    if (9 < *(byte *)(param_1 + 0x33)) {
      *(undefined1 *)(param_1 + 0x33) = 10;
    }
  }
  return;
}
