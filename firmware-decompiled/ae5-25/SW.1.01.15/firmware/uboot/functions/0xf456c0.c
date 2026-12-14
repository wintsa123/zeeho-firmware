// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41a78、FUN_00f4296c、FUN_00f42464、FUN_00f41854、FUN_00f41fdc，使用字符串 "Error: %s, %d "，并访问全局量 LAB_00f44640，根据条件分支处理。
// 名称：FUN_00f456c0
// 地址：0xf456c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f456c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 local_54;
  undefined1 auStack_50 [12];
  char *local_44 [2];
  int local_3c;
  int local_30;
  undefined1 *local_2c;
  undefined4 local_28;

  local_54 = param_3;
  _DAT_00f989a4 = param_2;
  _DAT_00f999dc = param_1;
  iVar5 = FUN_00f41a78(local_44,&local_54,1);
  if (iVar5 != 0) {
    return iVar5;
  }
  local_2c = auStack_50;
  local_28 = 0xf9879e;
  iVar5 = FUN_00f4296c(local_44,local_54);
  if (iVar5 == 0) {
    return 8;
  }
  if (iVar5 != 4) {
    return iVar5;
  }
  if ((local_2c[0xb] & 0x20) != 0) {
    return 6;
  }
  iVar5 = FUN_00f42464(local_44[0]);
  if (iVar5 == 0) {
    iVar8 = 7;
  }
  else if (iVar5 == 1) {
    iVar8 = 2;
  }
  else if (iVar5 == -1) {
    iVar8 = 1;
  }
  else {
    iVar8 = FUN_00f41854(local_44[0]);
    pcVar4 = local_44[0];
    if (iVar8 == 0) {
      cVar3 = (char)((uint)iVar5 >> 8);
      pcVar10 = local_44[0] + 0x34;
      iVar6 = FUN_00f41fdc(local_44[0],iVar5);
      FUN_00f41544(pcVar10,0,*(undefined2 *)(pcVar4 + 10));
      FUN_00f41544(pcVar10,0x20,0xb);
      pcVar4[0x4a] = '\0';
      pcVar4[0x3f] = '\x10';
      pcVar4[0x4c] = '!';
      pcVar4[0x4d] = 'F';
      pcVar4[0x34] = '.';
      cVar1 = (char)((uint)iVar5 >> 0x18);
      pcVar4[0x49] = cVar1;
      pcVar4[0x4b] = '\0';
      pcVar4[0x4e] = (char)iVar5;
      pcVar4[0x4f] = cVar3;
      cVar2 = (char)((uint)iVar5 >> 0x10);
      pcVar4[0x48] = cVar2;
      FUN_00f41528(pcVar4 + 0x54,pcVar10,0x20);
      pcVar4[0x55] = '.';
      if ((*local_44[0] == '\x03') && (local_3c == *(int *)(local_44[0] + 0x28))) {
        local_3c = 0;
      }
      pcVar4[0x6e] = (char)local_3c;
      pcVar4[0x68] = (char)((uint)local_3c >> 0x10);
      pcVar4[0x6f] = (char)((uint)local_3c >> 8);
      pcVar4[0x69] = (char)((uint)local_3c >> 0x18);
      uVar9 = (uint)(byte)local_44[0][2];
      if ((uint)(iVar6 - *(int *)(local_44[0] + 0x24)) < *(uint *)(local_44[0] + 0x1c)) {
        for (; uVar9 != 0; uVar9 = uVar9 - 1 & 0xff) {
          *(int *)(local_44[0] + 0x30) = iVar6;
          local_44[0][4] = '\x01';
          iVar8 = FUN_00f417d0();
          if (iVar8 != 0) goto LAB_00f44640;
          FUN_00f41544(pcVar10,0,*(undefined2 *)(local_44[0] + 10));
          iVar6 = iVar6 + 1;
        }
      }
      else {
        iVar8 = *(ushort *)(local_44[0] + 10) * uVar9;
        iVar7 = FUN_00f1a4a8(iVar8);
        if (iVar7 == 0) {
          FUN_00f19ce4("Error: %s, %d\n","fs/fat_ff/ff.c",0xe68);
          FUN_00f19ce4("mem_size = %d\n",iVar8);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        FUN_00f57fa0(iVar7,0,iVar8);
        FUN_00f083a8(iVar7,local_44[0] + 0x34,0x1000);
        iVar8 = FUN_00f45584(local_44[0][1],iVar7,iVar6,local_44[0][2]);
        FUN_00f1a278(iVar7);
        if (iVar8 != 0) goto LAB_00f44640;
      }
      iVar8 = FUN_00f42eb8(local_44);
      if (iVar8 == 0) {
        *(undefined1 *)(local_30 + 0xb) = 0x10;
        *(undefined1 *)(local_30 + 0x18) = 0x21;
        *(undefined1 *)(local_30 + 0x19) = 0x46;
        *(undefined1 *)(local_30 + 0x16) = 0;
        *(char *)(local_30 + 0x14) = cVar2;
        *(undefined1 *)(local_30 + 0x17) = 0;
        *(char *)(local_30 + 0x1a) = (char)iVar5;
        *(char *)(local_30 + 0x1b) = cVar3;
        *(char *)(local_30 + 0x15) = cVar1;
        local_44[0][4] = '\x01';
        iVar5 = FUN_00f4186c();
        return iVar5;
      }
    }
  }
LAB_00f44640:
  FUN_00f43464(local_44[0],iVar5);
  return iVar8;
}
