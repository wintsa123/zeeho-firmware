// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "<<<<< AC3 audio. "，并访问全局量 LAB_ram_02d899d0，根据条件分支处理。
// 名称：FUN_ram_02d89950
// 地址：0x2d89950
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89950(int param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;

  param_1 = param_1 + (param_2 & 7) * 4;
  bVar1 = *(byte *)(param_1 + 0x110);
  if (bVar1 < 0x80) {
    return 0;
  }
  *param_3 = 0x55;
  param_3[1] = 0;
  if (bVar1 < 0x88) {
    FUN_ram_02e6869e("<<<<< AC3 audio.\n");
    *param_3 = 0;
  }
  else {
    if (0x8f < bVar1) {
      if (bVar1 < 0xa8) {
        FUN_ram_02e6869e("<<<<< LPCM audio.\n");
        *param_3 = 1;
        param_3[1] = 0;
      }
      else {
        FUN_ram_02e6869e("MP2/MP3\n");
      }
      goto LAB_ram_02d899d0;
    }
    FUN_ram_02e6869e("<<<<< DTS audio.\n");
    *param_3 = 1;
  }
  param_3[1] = 0x20;
LAB_ram_02d899d0:
  cVar2 = *(char *)(param_1 + 0x111);
  if (cVar2 == '\x06') {
    uVar3 = 48000;
  }
  else if (cVar2 == '\x05') {
    uVar3 = 0xac44;
  }
  else if (cVar2 == '\x04') {
    uVar3 = 32000;
  }
  else if (cVar2 == '\x03') {
    uVar3 = 24000;
  }
  else if (cVar2 == '\x02') {
    uVar3 = 0x5622;
  }
  else if (cVar2 == '\x01') {
    uVar3 = 16000;
  }
  else if (cVar2 == '\0') {
    uVar3 = 8000;
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(param_3 + 4) = uVar3;
  return 0;
}
