// 功能：xt tcpmss match：解析 skb 的 TCP 头并按协议头长度定位 TCP options，查找 MSS 选项，判断其值是否落在配置的 [min,max] 区间并结合 invert 返回匹配结果；非 TCP/无 MSS 时按默认规则处理。
// 名称：tcpmss_mt
// 地址：0xc064f7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool tcpmss_mt(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 auStack_54 [20];
  undefined1 auStack_40 [44];

  iVar2 = *(int *)(param_2 + 0x18);
  puVar7 = *(ushort **)(param_2 + 4);
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar2 < 0x14) {
    if ((param_1 == 0) || (iVar2 = skb_copy_bits(param_1,iVar2,auStack_54,0x14), iVar2 < 0))
    goto LAB_c064f862;
    puVar1 = auStack_54;
  }
  else {
    puVar1 = (undefined1 *)(*(int *)(param_1 + 0xa8) + iVar2);
    if (puVar1 == (undefined1 *)0x0) goto LAB_c064f862;
  }
  uVar6 = (uint)((byte)puVar1[0xc] >> 4) * 4;
  if (uVar6 < 0x14) goto LAB_c064f862;
  uVar6 = uVar6 - 0x14;
  if (uVar6 != 0) {
    iVar2 = *(int *)(param_2 + 0x18) + 0x14;
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar2 < (int)uVar6) {
      if ((param_1 == 0) || (iVar2 = skb_copy_bits(param_1,iVar2,auStack_40,uVar6), iVar2 < 0)) {
LAB_c064f862:
        *(undefined1 *)(param_2 + 0x21) = 1;
        return false;
      }
      puVar1 = auStack_40;
    }
    else {
      puVar1 = (undefined1 *)(*(int *)(param_1 + 0xa8) + iVar2);
      if (puVar1 == (undefined1 *)0x0) goto LAB_c064f862;
    }
    uVar3 = 0;
LAB_c064f82e:
    do {
      if (puVar1[uVar3] == 2) {
        if (uVar6 - uVar3 < 4) {
          uVar5 = (uint)(byte)puVar1[uVar3 + 1];
        }
        else {
          uVar5 = (uint)(byte)puVar1[uVar3 + 1];
          if (uVar5 == 4) {
            if (CONCAT11(puVar1[uVar3 + 2],puVar1[uVar3 + 3]) < *puVar7) {
              cVar4 = '\0';
            }
            else if (puVar7[1] < CONCAT11(puVar1[uVar3 + 2],puVar1[uVar3 + 3])) {
              cVar4 = '\0';
            }
            else {
              cVar4 = '\x01';
            }
            return (char)puVar7[2] != cVar4;
          }
        }
      }
      else {
        if ((byte)puVar1[uVar3] < 2) {
          uVar3 = uVar3 + 1;
          if (uVar6 <= uVar3) break;
          goto LAB_c064f82e;
        }
        uVar5 = (uint)(byte)puVar1[uVar3 + 1];
      }
      if (uVar5 == 0) {
        uVar3 = uVar3 + 1;
      }
      else {
        uVar3 = uVar3 + uVar5;
      }
    } while (uVar3 < uVar6);
  }
  return (char)puVar7[2] != '\0';
}
