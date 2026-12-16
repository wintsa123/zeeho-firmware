// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58d88、FUN_00f19ce4，使用字符串 "hd%c%d"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00f34ce4
// 地址：0xf34ce4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f34ce4(undefined4 *param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 uStack000001be;
  undefined1 uStack000001ce;
  byte abStack_7ffffffe [2147483590];
  int aiStack_38 [3];
  undefined1 *local_2c;
  int local_28;
  uint local_24;

  iVar5 = -((param_1[5] + 0x3f & 0xffffffc0) + 0x40);
  aiStack_38[2] = param_4;
  local_28 = param_3;
  local_24 = param_2;
  iVar6 = (*(code *)param_1[0x19])(param_1[1],param_2,1,(int)&param_5 + iVar5);
  iVar12 = local_28;
  if (iVar6 == 1) {
    uVar8 = (uint)*(byte *)((int)register0x00000054 + iVar5 + 0x1fe);
    uVar10 = (uint)*(byte *)((int)register0x00000054 + iVar5 + 0x1ff);
    if ((uVar8 == 0x55) && (uVar10 == 0xaa)) {
      puVar13 = &uStack000001be + iVar5;
      puVar11 = &uStack000001ce + iVar5;
      local_2c = (undefined1 *)((int)register0x00000054 + iVar5 + 0x20e);
      iVar6 = aiStack_38[2];
      do {
        bVar1 = puVar11[-0x10];
        if (((((bVar1 & 0x7f) == 0) && (bVar2 = puVar11[-0xc], bVar2 != 0)) && (iVar6 == param_5))
           && (bVar2 != 0xf && (bVar2 & 0x7f) != 5)) {
          param_6[2] = 0x200;
          *param_6 = local_24 +
                     (uint)(byte)puVar11[-6] * 0x10000 + (uint)(byte)puVar11[-5] * 0x1000000 +
                     (uint)(byte)puVar11[-7] * 0x100 + (uint)(byte)puVar11[-8];
          param_6[1] = (uint)(byte)puVar11[-2] * 0x10000 + (uint)(byte)puVar11[-1] * 0x1000000 +
                       (uint)(byte)puVar11[-3] * 0x100 + (uint)(byte)puVar11[-4];
          switch(*param_1) {
          case 1:
          case 3:
          case 8:
            pcVar7 = "hd%c%d";
            break;
          case 2:
            pcVar7 = "sd%c%d";
            break;
          case 4:
            pcVar7 = "usbd%c%d";
            break;
          case 5:
            pcVar7 = "docd%c%d";
            break;
          default:
            pcVar7 = "xx%c%d";
          }
          FUN_00f58d88(param_6 + 3,pcVar7,param_1[1] + 0x61,param_5);
          FUN_00f58d88(param_6 + 0xb,"U-Boot");
          param_6[0x13] = (uint)(puVar11[-0x10] == -0x80);
          return bVar1 & 0xffffff7f;
        }
        if ((local_24 == 0) ||
           ((bVar1 = puVar11[-0xc], bVar1 != 0 && (bVar1 != 0xf && (bVar1 & 0x7f) != 5)))) {
          iVar6 = iVar6 + 1;
        }
        puVar11 = puVar11 + 0x10;
      } while (puVar11 != local_2c);
      do {
        if (puVar13[4] == 0xf || (puVar13[4] & 0x7f) == 5) {
          bVar1 = puVar13[10];
          bVar2 = puVar13[0xb];
          bVar3 = puVar13[9];
          bVar4 = puVar13[8];
          *(int *)((int)aiStack_38 + iVar5) = param_5;
          uVar10 = local_24;
          iVar9 = (uint)bVar1 * 0x10000 + (uint)bVar2 * 0x1000000 + (uint)bVar3 * 0x100 +
                  (uint)bVar4 + iVar12;
          *(int **)((int)aiStack_38 + iVar5 + 4) = param_6;
          if (uVar10 == 0) {
            iVar12 = iVar9;
          }
          uVar10 = FUN_00f34ce4(param_1,iVar9,iVar12,iVar6);
          return uVar10;
        }
        puVar13 = puVar13 + 0x10;
      } while (puVar13 != (undefined1 *)((int)register0x00000054 + iVar5 + 0x1fe));
      return 0xffffffff;
    }
    pcVar7 = "bad MBR sector signature 0x%02x%02x\n";
  }
  else {
    pcVar7 = "** Can\'t read partition table on %d:%d **\n";
    uVar8 = param_1[1];
    uVar10 = local_24;
  }
  FUN_00f19ce4(pcVar7,uVar8,uVar10);
  return 0xffffffff;
}
