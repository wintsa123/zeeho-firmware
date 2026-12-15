// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec，操作全局量 LAB_ram_02ddd932，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddd87c
// 地址：0x2ddd87c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddd87c(int param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;

  if (param_3 < 4) {
    return 4;
  }
  pcVar8 = param_2 + 3;
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar5 = pcVar4 + 1;
    if (cVar1 == 'X') {
      if (((*pcVar5 == 'i') && (pcVar8[-1] == 'n')) && (*pcVar8 == 'g')) {
        if (param_4 == 0) {
          return 1;
        }
        *(undefined4 *)(param_1 + 0x194) = 0;
        bVar2 = pcVar4[7];
        pbVar6 = (byte *)(pcVar4 + 8);
        uVar9 = bVar2 & 1;
        if ((bVar2 & 1) != 0) {
          uVar9 = (uint)(byte)pcVar4[9] << 0x10 | (uint)(byte)pcVar4[8] << 0x18 |
                  (uint)(byte)pcVar4[0xb] | (uint)(byte)pcVar4[10] << 8;
          pbVar6 = (byte *)(pcVar4 + 0xc);
        }
        uVar7 = bVar2 >> 1 & 1;
        if ((bVar2 >> 1 & 1) != 0) {
          uVar7 = (uint)pbVar6[1] << 0x10 | (uint)*pbVar6 << 0x18 | (uint)pbVar6[3] |
                  (uint)pbVar6[2] << 8;
        }
LAB_ram_02ddd932:
        *(uint *)(param_1 + 0x15c) = uVar9;
        *(uint *)(param_1 + 0x160) = uVar7;
        *(undefined4 *)(param_1 + 0x164) = 0;
        if (((uVar7 == 0) || (uVar9 == 0)) || (*(uint *)(param_1 + 0x168) == 0)) {
          *(undefined4 *)(param_1 + 0x194) = 1;
        }
        else {
          uVar9 = (uVar9 * *(int *)(param_1 + 0x16c)) / *(uint *)(param_1 + 0x168);
          if (uVar9 == 0) {
            *(undefined4 *)(param_1 + 0x158) = 0;
          }
          else {
            iVar3 = FUN_ram_02d114ec(uVar7,0,uVar9,0);
            *(int *)(param_1 + 0x158) = iVar3 << 3;
          }
          if (*(int *)(param_1 + 0x158) == 0) {
            return 0;
          }
          *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x158);
        }
        return 0;
      }
    }
    else if (cVar1 == 'I') {
      if (((*pcVar5 == 'n') && (pcVar8[-1] == 'f')) && (*pcVar8 == 'o')) {
        return 4;
      }
    }
    else if ((((cVar1 == 'V') && (*pcVar5 == 'B')) && (pcVar8[-1] == 'R')) && (*pcVar8 == 'I')) {
      if (param_4 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x194) = 0;
      uVar7 = (uint)(byte)pcVar4[0xb] << 0x10 | (uint)(byte)pcVar4[10] << 0x18 |
              (uint)(byte)pcVar4[0xd] | (uint)(byte)pcVar4[0xc] << 8;
      uVar9 = (uint)(byte)pcVar4[0xf] << 0x10 | (uint)(byte)pcVar4[0xe] << 0x18 |
              (uint)(byte)pcVar4[0x11] | (uint)(byte)pcVar4[0x10] << 8;
      goto LAB_ram_02ddd932;
    }
    pcVar8 = pcVar8 + 1;
    pcVar4 = pcVar5;
    if (pcVar8 == param_2 + param_3) {
      return 4;
    }
  } while( true );
}
