// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010593c、FUN_80105a88、FUN_8010561c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_8010383c
// 地址：0x8010383c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003383c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010383c(int param_1)

{
  byte bVar1;
  undefined1 auStack_f8 [2];
  undefined1 uStack_f6;
  undefined1 uStack_f5;
  char cStack_f4;
  undefined1 uStack_f3;
  ushort uStack_f2;
  undefined2 uStack_f0;
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [220];

  auStack_f8[0] = 0xff;
  uStack_f6 = 1;
  uStack_f5 = 8;
  bVar1 = *(byte *)((bRam80100fc6 + 0x76) * 0x20 + -0x7feffffa);
  if ((bVar1 & 0x7f) == 1) {
    cStack_f4 = *(char *)(param_1 + 8);
    uStack_f3 = *(undefined1 *)(param_1 + 1);
    uStack_f2 = *(ushort *)(param_1 + 2);
    uStack_f0 = *(undefined2 *)(param_1 + 6);
    if (cStack_f4 == '\0') {
      if (uStack_f2 == 3) {
        if ((char)bVar1 < '\0') {
          (*pcRam802072bc)(auStack_f8);
        }
        (*pcRam802075d0)(5,0x802066e6,0x200,uStack_f0);
        return;
      }
      if (uStack_f2 == 8) {
        uStack_f5 = 0x10;
        (*pcRam80207250)(auStack_ec,0x80204e04,4);
        (*pcRam80207250)(auStack_e8,0x80204e08,4);
      }
      else if (uStack_f2 == 2) {
        if ((char)bVar1 < '\0') {
          (*pcRam802072bc)(auStack_f8);
        }
        if ((bRam802060bc & 1) == 0) {
          (*pcRam802074f4)();
          FUN_8010593c(0,uRam802060ba);
          return;
        }
        (*pcRam802074f0)();
        if ((bRam802060a8 & 4) == 0) {
          FUN_80105a88();
          return;
        }
        FUN_8010561c(0x80035a89,0,iRam802060b4 - *piRam800373cc,1);
        return;
      }
    }
    if (-1 < (char)bVar1) {
      return;
    }
  }
  else {
    if ((bVar1 & 0x7f) != 0) {
      return;
    }
    cStack_f4 = *(char *)(param_1 + 9);
    uStack_f3 = *(undefined1 *)(param_1 + 8);
    uStack_f2 = CONCAT11(bVar1,bVar1) & 0x7f7f;
    uStack_f0 = *(undefined2 *)(param_1 + 6);
    if (-1 < (char)bVar1) {
      return;
    }
  }
  (*pcRam802072bc)(auStack_f8);
  return;
}
