// 功能：把 struct sockaddr_in6 的 IPv6 地址与端口格式化输出，支持压缩与方括号
// 名称：ip6_addr_string_sa
// 地址：0xc0535050
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_addr_string_sa(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                       undefined4 param_5,char *param_6)

{
  bool bVar1;
  undefined1 *puVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char *pcVar8;
  char acStack_80 [80];
  undefined1 auStack_30 [4];

  uVar4 = (uint)(byte)param_6[2];
  pcVar8 = param_6 + 2;
  acStack_80[0] = *param_6;
  acStack_80[1] = 0x36;
  bVar5 = (&DAT_c06e3e60)[uVar4] & 3;
  if (((&DAT_c06e3e60)[uVar4] & 3) == 0) {
    pcVar8 = acStack_80 + 2;
    bVar6 = bVar5;
    bVar7 = bVar5;
    bVar3 = bVar5;
LAB_c05350e2:
    puVar2 = (undefined1 *)ip6_string(pcVar8,param_3 + 8,acStack_80);
  }
  else {
    bVar1 = false;
    bVar5 = 0;
    bVar6 = 0;
    bVar7 = 0;
    do {
      switch(uVar4) {
      case 99:
        bVar1 = true;
      default:
        uVar4 = (uint)(byte)pcVar8[1];
        bVar3 = (&DAT_c06e3e60)[uVar4];
        break;
      case 0x66:
        uVar4 = (uint)(byte)pcVar8[1];
        bVar5 = 1;
        bVar3 = (&DAT_c06e3e60)[uVar4];
        break;
      case 0x70:
        uVar4 = (uint)(byte)pcVar8[1];
        bVar7 = 1;
        bVar3 = (&DAT_c06e3e60)[uVar4];
        break;
      case 0x73:
        uVar4 = (uint)(byte)pcVar8[1];
        bVar6 = 1;
        bVar3 = (&DAT_c06e3e60)[uVar4];
      }
      pcVar8 = pcVar8 + 1;
    } while ((bVar3 & 3) != 0);
    bVar3 = bVar7 | bVar5 | bVar6;
    if (bVar3 == 0) {
      pcVar8 = acStack_80 + 2;
      if (acStack_80[0] != 'I') {
        bVar1 = false;
      }
      if (bVar1) goto LAB_c05351d4;
      goto LAB_c05350e2;
    }
    if (acStack_80[0] != 'I') {
      bVar1 = false;
    }
    pcVar8 = acStack_80 + 3;
    acStack_80[2] = 0x5b;
    if (!bVar1) goto LAB_c05350e2;
LAB_c05351d4:
    puVar2 = (undefined1 *)ip6_compressed_string(pcVar8,param_3 + 8);
  }
  if (bVar3 == 0) {
LAB_c0535186:
    if (bVar6 == 0) goto LAB_c053518c;
  }
  else {
    *puVar2 = 0x5d;
    if (bVar7 != 0) {
      puVar2[1] = 0x3a;
      puVar2 = (undefined1 *)
               number(puVar2 + 2,auStack_30,
                      *(ushort *)(param_3 + 2) << 8 | *(ushort *)(param_3 + 2) >> 8,0,param_4,
                      param_5);
      if (bVar5 != 0) goto LAB_c0535164;
      goto LAB_c0535186;
    }
    puVar2 = puVar2 + 1;
    if (bVar5 != 0) {
LAB_c0535164:
      *puVar2 = 0x2f;
      uVar4 = *(uint *)(param_3 + 4);
      puVar2 = (undefined1 *)
               number(puVar2 + 1,auStack_30,
                      (uVar4 & 0xf) << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                      (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,0,param_4,param_5);
      goto LAB_c0535186;
    }
  }
  *puVar2 = 0x25;
  puVar2 = (undefined1 *)
           number(puVar2 + 1,auStack_30,*(undefined4 *)(param_3 + 0x18),0,param_4,param_5);
LAB_c053518c:
  *puVar2 = 0;
  string(param_1,param_2,acStack_80 + 2,param_4,param_5);
  return;
}
