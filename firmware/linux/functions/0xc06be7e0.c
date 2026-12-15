// 功能：在skb中遍历IPv6头与扩展头：返回目标协议头的偏移、分片协议与首片判断，异常返回错误码。
// 名称：ipv6_find_hdr
// 地址：0xc06be7e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv6_find_hdr(int param_1,int *param_2,uint param_3,ushort *param_4,uint *param_5)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte abStack_52 [2];
  ushort auStack_50 [22];

  iVar6 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  iVar3 = *(int *)(param_1 + 0xa8);
  bVar1 = *(byte *)(iVar6 + 6);
  if (param_4 != (ushort *)0x0) {
    *param_4 = 0;
  }
  iVar6 = iVar6 - iVar3;
  iVar3 = *param_2;
  if (iVar3 != 0) {
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar3 < 0x28) {
      if ((param_1 == 0) || (iVar3 = skb_copy_bits(param_1,iVar3,auStack_50,0x28), iVar3 < 0))
      goto LAB_c06be9b0;
      puVar2 = auStack_50;
    }
    else {
      puVar2 = (ushort *)(*(int *)(param_1 + 0xa8) + iVar3);
      if (puVar2 == (ushort *)0x0) goto LAB_c06be9b0;
    }
    if ((*puVar2 & 0xf0) != 0x60) {
LAB_c06be9b0:
      printk(&DAT_c078b890);
      return 0xffffffb6;
    }
    bVar1 = (byte)puVar2[3];
    iVar6 = *param_2;
  }
  iVar6 = iVar6 + 0x28;
  uVar5 = (uint)bVar1;
  do {
    while( true ) {
      if (((uVar5 != 0x2b && uVar5 != 0) &&
          ((uVar4 = uVar5 - 0x2c & 0xff, 0x10 < uVar4 || (-1 < (int)((0x18081U >> uVar4) << 0x1f))))
          ) || (uVar5 == 0x3b)) {
        if (uVar5 != param_3 && -1 < (int)param_3) {
          return 0xfffffffe;
        }
        goto LAB_c06be986;
      }
      if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar6 < 2) {
        if (param_1 == 0) {
          return 0xffffffb6;
        }
        iVar3 = skb_copy_bits(param_1,iVar6,abStack_52,2);
        if (iVar3 < 0) {
          return 0xffffffb6;
        }
        pbVar7 = abStack_52;
      }
      else {
        pbVar7 = (byte *)(*(int *)(param_1 + 0xa8) + iVar6);
        if (pbVar7 == (byte *)0x0) {
          return 0xffffffb6;
        }
      }
      if (uVar5 != 0x2b) break;
      if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar6 < 4) {
        if ((param_1 == 0) || (iVar3 = skb_copy_bits(param_1,iVar6,auStack_50,4), iVar3 < 0)) {
          return 0xffffffb6;
        }
        puVar2 = auStack_50;
      }
      else {
        puVar2 = (ushort *)(*(int *)(param_1 + 0xa8) + iVar6);
        if (puVar2 == (ushort *)0x0) {
          return 0xffffffb6;
        }
      }
      if (((param_5 == (uint *)0x0) || (-1 < (int)(*param_5 << 0x1d))) ||
         (*(char *)((int)puVar2 + 3) != '\0')) {
LAB_c06be97a:
        iVar3 = (pbVar7[1] + 1) * 8;
        goto LAB_c06be982;
      }
      uVar5 = (uint)*pbVar7;
      iVar6 = iVar6 + (pbVar7[1] + 1) * 8;
    }
    if (uVar5 == 0x2c) {
      if (param_5 != (uint *)0x0) {
        *param_5 = *param_5 | 1;
      }
      iVar3 = iVar6 + 2;
      if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar3 < 2) {
        if (param_1 == 0) {
          return 0xffffffb6;
        }
        iVar3 = skb_copy_bits(param_1,iVar3,auStack_50,2);
        if (iVar3 < 0) {
          return 0xffffffb6;
        }
        puVar2 = auStack_50;
      }
      else {
        puVar2 = (ushort *)(*(int *)(param_1 + 0xa8) + iVar3);
        if (puVar2 == (ushort *)0x0) {
          return 0xffffffb6;
        }
      }
      auStack_50[0] = *puVar2 << 8 | *puVar2 >> 8 & 0xfff8;
      if (auStack_50[0] != 0) {
        if ((int)param_3 < 0) {
          uVar5 = (uint)*pbVar7;
          if (uVar5 == 0 || ((uVar5 & 0xffffffef) == 0x2b || (uVar5 & 0xffffffef) == 0x2c)) {
            if (uVar5 == 0x3b) goto LAB_c06bea0c;
          }
          else if (uVar5 != 0x33) {
LAB_c06bea0c:
            if (param_4 == (ushort *)0x0) {
              return uVar5;
            }
            *param_4 = auStack_50[0];
            return (uint)*pbVar7;
          }
        }
        else if (param_3 == 0x2c) {
          if (param_4 != (ushort *)0x0) {
            *param_4 = auStack_50[0];
          }
          uVar5 = 0x2c;
LAB_c06be986:
          *param_2 = iVar6;
          return uVar5;
        }
        return 0xfffffffe;
      }
      iVar3 = 8;
      if (param_3 == 0x2c) goto LAB_c06be986;
    }
    else {
      if (uVar5 != 0x33) goto LAB_c06be97a;
      if ((param_5 != (uint *)0x0) && ((param_3 >> 0x1f & *param_5 >> 1) != 0)) goto LAB_c06be986;
      iVar3 = (pbVar7[1] + 2) * 4;
LAB_c06be982:
      if (uVar5 == param_3) goto LAB_c06be986;
    }
    uVar5 = (uint)*pbVar7;
    iVar6 = iVar6 + iVar3;
  } while( true );
}
