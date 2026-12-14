// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800371f4、FUN_80037b70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80037c00
// 地址：0x80037c00
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107c00。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80037c00(uint param_1,uint param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined1 uVar8;

  param_1 = param_1 & 0xff;
  uVar4 = param_2 & 0x7f;
  uVar5 = (*pcRam8020754c)(param_1,uVar4,param_2 & 0x80,param_4);
  if (uVar5 != 0xff) {
    iVar7 = param_1 * 0x52;
    bVar1 = *(byte *)(param_1 * 5 + -0x7fdfc22c);
    uVar8 = (undefined1)uVar5;
    if (param_3 == '\0') {
      if (*(char *)(iVar7 + -0x7fdffd79) != *(char *)(iVar7 + -0x7fdffd95)) {
        *(undefined2 *)(param_1 * 8 + -0x7fdf80be) = 0;
      }
      *(byte *)(iVar7 + -0x7fdffd72) = *(byte *)(iVar7 + -0x7fdffd72) & 0xbf;
      *(undefined1 *)(iVar7 + -0x7fdffd95) = uVar8;
      FUN_800371f4(param_1,uVar5);
      FUN_80037b70(0,0,param_1,uVar5,param_4,0);
      uVar3 = 0;
      bVar6 = 0;
    }
    else {
      *(undefined1 *)(iVar7 + -0x7fdffd95) = uVar8;
      *(byte *)(iVar7 + -0x7fdffd72) = *(byte *)(iVar7 + -0x7fdffd72) | 0x40;
      FUN_80037b70(0,0,param_1,uVar5,param_4,5);
      cVar2 = *(char *)(uVar4 + 0x80207964);
      *(char *)(iVar7 + -0x7fdffd70) = cVar2;
      if (*(byte *)(iVar7 + -0x7fdffd66) < *(byte *)(uVar4 + 0x80207b68)) {
        *(char *)(iVar7 + -0x7fdffd70) = cVar2 + '\x04';
      }
      uVar3 = 1;
      bVar6 = 0x40;
    }
    bVar6 = (bVar1 & 7) + param_4 * '\b' | bVar6;
    if (param_1 < 3) {
      *puRam8003e5c0 = uVar8;
      *pbRam8003e5cc = bVar6;
    }
    if ((bRam80202cc3 & 4) != 0) {
      uVar5 = param_2 & 0xff;
    }
    iVar7 = param_1 * 0x20;
    *(char *)(iVar7 + iRam8003e590) = (char)uVar5;
    *(byte *)(iVar7 + iRam8003e58c) = bVar6;
    *(undefined1 *)(iVar7 + iRam8003e5d0) = uVar3;
  }
  return;
}
