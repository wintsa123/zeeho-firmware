// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8005822e，根据条件分支处理，包含循环遍历，使用常量 0xffff9fff、0x2000、0x6000。
// 名称：FUN_80058144
// 地址：0x80058144
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80058144(undefined4 param_1,undefined1 param_2)

{
  byte bVar1;
  int iStack_8;

  iStack_8 = 800;
  *puRam80201c90 = 0x69;
  *puRam80201410 = *puRam80201410 & 0xffff9fff | 0x2000;
  do {
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  *puRam80201410 = *puRam80201410 | 0x6000;
  iStack_8 = 400;
  do {
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  *puRam80201c94 = (char)param_1;
  *pbRam80201c98 = (byte)((uint)param_1 >> 8) & 3 | *pbRam80201c98 & 0xfc;
  *puRam80201c9c = param_2;
  *pbRam80201ca0 = *pbRam80201ca0 | 0x80;
  bVar1 = 0;
  do {
    if (-1 < (char)*pbRam80201ca0) {
LAB_8005822e:
      *puRam80201410 = *puRam80201410 & 0xffff9fff | 0x2000;
      iStack_8 = 800;
      do {
        iStack_8 = iStack_8 + -1;
      } while (iStack_8 != 0);
      *puRam80201410 = *puRam80201410 & 0xffff9fff;
      *puRam80201c90 = 0;
      return bVar1 < 100;
    }
    if (bVar1 == 100) {
      bVar1 = 100;
      goto LAB_8005822e;
    }
    bVar1 = bVar1 + 1;
  } while( true );
}
