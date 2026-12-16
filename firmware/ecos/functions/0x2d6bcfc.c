// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1b5be、FUN_ram_02d1b476，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d6bcfc
// 地址：0x2d6bcfc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d6bcfc(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,undefined4 *param_5
                )

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;

  if (param_2 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x2b0,"VCD_IFO_PSD");
    return 0xffffffff;
  }
  pcVar6 = (char *)(param_2 + param_1);
  cVar1 = *pcVar6;
  if (cVar1 == '\x10') {
    iVar4 = *(int *)(param_4 + 0x10);
    *param_5 = 0x10;
    if (iVar4 != 0) {
      FUN_ram_02d1b5be();
    }
    *param_4 = 0x10;
    bVar2 = pcVar6[1];
    pcVar7 = pcVar6 + 0xe;
    param_4[1] = bVar2;
    *(ushort *)(param_4 + 2) = CONCAT11(pcVar6[2],pcVar6[3]);
    *(ushort *)(param_4 + 4) = CONCAT11(pcVar6[4],pcVar6[5]);
    *(ushort *)(param_4 + 6) = CONCAT11(pcVar6[6],pcVar6[7]);
    *(ushort *)(param_4 + 8) = CONCAT11(pcVar6[8],pcVar6[9]);
    *(ushort *)(param_4 + 10) = CONCAT11(pcVar6[10],pcVar6[0xb]);
    param_4[0xc] = pcVar6[0xc];
    param_4[0xd] = pcVar6[0xd];
    iVar4 = FUN_ram_02d1b476((uint)bVar2 << 1);
    iVar5 = 0;
    *(int *)(param_4 + 0x10) = iVar4;
    if (iVar4 == 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x2f3,"VCD_IFO_PSD");
      return 0xfffffffe;
    }
    for (; iVar5 < (int)(uint)(byte)param_4[1]; iVar5 = iVar5 + 1) {
      *(ushort *)(iVar4 + iVar5 * 2) = CONCAT11(*pcVar7,pcVar7[1]);
      pcVar7 = pcVar7 + 2;
    }
    param_4[0x14] = 0;
  }
  else {
    if (cVar1 != '\x18') {
      if (cVar1 == '\x1f') {
        *param_5 = 0x1f;
        return 0;
      }
      *param_5 = 0;
      return 0;
    }
    iVar4 = *(int *)(param_3 + 0x18);
    *param_5 = 0x18;
    if (iVar4 != 0) {
      FUN_ram_02d1b5be();
    }
    *param_3 = 0x18;
    bVar3 = pcVar6[2];
    pcVar7 = pcVar6 + 0x14;
    param_3[1] = bVar3;
    param_3[2] = pcVar6[3];
    *(ushort *)(param_3 + 4) = CONCAT11(pcVar6[4],pcVar6[5]);
    *(ushort *)(param_3 + 6) = CONCAT11(pcVar6[6],pcVar6[7]);
    *(ushort *)(param_3 + 8) = CONCAT11(pcVar6[8],pcVar6[9]);
    *(ushort *)(param_3 + 10) = CONCAT11(pcVar6[10],pcVar6[0xb]);
    *(ushort *)(param_3 + 0xc) = CONCAT11(pcVar6[0xc],pcVar6[0xd]);
    *(ushort *)(param_3 + 0xe) = CONCAT11(pcVar6[0xe],pcVar6[0xf]);
    param_3[0x10] = pcVar6[0x10];
    bVar2 = pcVar6[0x11] & 0x7f;
    param_3[0x12] = (byte)pcVar6[0x11] >> 7;
    param_3[0x11] = bVar2;
    param_3[0x1c] = bVar2;
    *(ushort *)(param_3 + 0x14) = CONCAT11(pcVar6[0x12],pcVar6[0x13]);
    iVar4 = FUN_ram_02d1b476((uint)bVar3 << 1);
    iVar5 = 0;
    *(int *)(param_3 + 0x18) = iVar4;
    if (iVar4 == 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x34e,"VCD_IFO_PSD");
      return 0xfffffffd;
    }
    for (; iVar5 < (int)(uint)(byte)param_3[1]; iVar5 = iVar5 + 1) {
      *(ushort *)(iVar4 + iVar5 * 2) = CONCAT11(*pcVar7,pcVar7[1]);
      pcVar7 = pcVar7 + 2;
    }
  }
  return 0;
}
