// 功能：GRE GRO接收：解析GRE头与协议，校验校验和，按内层协议调用gro_find_receive_by_type合并报文，返回合并结果。
// 名称：gre_gro_receive
// 地址：0xc0683060
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gre_gro_receive(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  int *piVar7;
  ushort *puVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;

  if ((int)((uint)*(byte *)(param_2 + 0x32) << 0x1e) < 0) goto LAB_c06831a8;
  iVar10 = *(int *)(param_2 + 0x20);
  uVar4 = iVar10 + 4;
  *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 2;
  if (*(uint *)(param_2 + 0x1c) < uVar4) {
    uVar3 = *(uint *)(param_2 + 0x54);
    iVar1 = *(int *)(param_2 + 0x58);
    if ((uVar3 - iVar1 < uVar4) &&
       ((uVar3 < uVar4 ||
        (iVar1 = __pskb_pull_tail(param_2,(iVar1 - uVar3) + uVar4,uVar4,iVar1,param_4), iVar1 == 0))
       )) goto LAB_c06831a8;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    puVar8 = (ushort *)(*(int *)(param_2 + 0xa8) + iVar10);
    if (puVar8 == (ushort *)0x0) goto LAB_c06831a8;
  }
  else {
    puVar8 = (ushort *)(*(int *)(param_2 + 0x18) + iVar10);
  }
  if (((*puVar8 & 0xff5f) != 0) ||
     (((int)((uint)*puVar8 << 0x18) < 0 && ((int)((uint)*(byte *)(param_2 + 0x33) << 0x1e) < 0)))) {
LAB_c06831a8:
    *(ushort *)(param_2 + 0x24) = *(ushort *)(param_2 + 0x24) | 1;
    return 0;
  }
  iVar1 = gro_find_receive_by_type(puVar8[1]);
  if (iVar1 != 0) {
    if ((*puVar8 & 0x20) == 0) {
      iVar11 = 4;
    }
    else {
      iVar11 = 8;
    }
    if ((int)((uint)*puVar8 << 0x18) < 0) {
      iVar11 = iVar11 + 4;
      uVar4 = iVar10 + iVar11;
      if (*(uint *)(param_2 + 0x1c) < uVar4) goto LAB_c06830d6;
LAB_c06831b6:
      if (*(short *)(param_2 + 0x24) != 0) goto LAB_c06830f8;
      bVar2 = *(byte *)(param_2 + 0x65) & 3;
      if (bVar2 == 3) {
        uVar4 = *(uint *)(param_2 + 0x20);
        if ((uint)*(ushort *)(param_2 + 0x6c) -
            (*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4)) < uVar4) goto LAB_c06831ca;
        uVar4 = (uint)*(byte *)(param_2 + 0x32);
        if ((*(byte *)(param_2 + 0x32) & 0x38) != 0) goto LAB_c06832c2;
      }
      else {
        uVar4 = *(uint *)(param_2 + 0x20);
LAB_c06831ca:
        if (*(ushort *)(param_2 + 0x2a) == uVar4) {
LAB_c0683256:
          uVar4 = (uint)*(byte *)(param_2 + 0x32);
          if ((*(byte *)(param_2 + 0x32) & 0x38) != 0) {
LAB_c06832c2:
            bVar2 = (byte)uVar4 & 199 | (byte)((((uVar4 & 0x3f) >> 3) + 7 & 7) << 3);
            *(byte *)(param_2 + 0x32) = bVar2;
            uVar4 = (uint)bVar2;
            goto LAB_c0683288;
          }
          bVar2 = *(byte *)(param_2 + 0x65) & 3;
        }
        else {
          uVar4 = (uint)*(byte *)(param_2 + 0x32);
          if ((*(byte *)(param_2 + 0x32) & 0x38) != 0) goto LAB_c06832c2;
          if ((-1 < (int)(uVar4 << 0x1d)) ||
             (uVar3 = *(uint *)(param_2 + 0x34),
             ~(uVar3 + (uVar3 >> 0x10 | uVar3 << 0x10)) >> 0x10 != 0)) {
            *(undefined4 *)(param_2 + 0x34) = 0;
            iVar5 = __skb_gro_checksum_complete(param_2);
            if (iVar5 != 0) {
              uVar4 = *(byte *)(param_2 + 0x65) & 2;
              if ((*(byte *)(param_2 + 0x65) & 2) == 0) {
                uVar6 = 1;
                *(byte *)(param_2 + 0x66) = *(byte *)(param_2 + 0x66) | 0x40;
                goto LAB_c0683182;
              }
              goto LAB_c0683234;
            }
            goto LAB_c0683256;
          }
        }
        if (bVar2 == 1) {
          bVar2 = *(byte *)(param_2 + 0x66);
          if ((bVar2 & 0x30) != 0x30) {
            *(byte *)(param_2 + 0x66) = bVar2 & 0xcf | (byte)((((bVar2 & 0x3f) >> 4) + 1 & 3) << 4);
          }
        }
        else if (bVar2 == 0) {
          *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffcffcff | 0x100;
        }
      }
LAB_c0683288:
      if ((uVar4 & 0x3c) == 0) {
        *(undefined4 *)(param_2 + 0x34) = 0xffffffff;
        *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 4;
      }
LAB_c06830f8:
      piVar7 = (int *)*param_1;
joined_r0xc06830fa:
      if (piVar7 != (int *)0x0) {
        do {
          if ((int)((uint)*(byte *)((int)piVar7 + 0x32) << 0x1f) < 0) {
            iVar5 = piVar7[0x2a] + iVar10;
            uVar4 = (uint)*(ushort *)(piVar7[0x2a] + iVar10);
            if ((uVar4 != *puVar8) || (*(ushort *)(iVar5 + 2) != puVar8[1])) goto LAB_c068313a;
            if (((int)(uVar4 << 0x1a) < 0) && (*(int *)(iVar5 + 4) != *(int *)(puVar8 + 2))) {
              *(byte *)((int)piVar7 + 0x32) = *(byte *)((int)piVar7 + 0x32) & 0xfe;
            }
          }
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) break;
        } while( true );
      }
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + iVar11;
      if ((int)((uint)*(byte *)(param_2 + 0x32) << 0x1d) < 0) {
        uVar3 = *(uint *)(param_2 + 0x34);
        uVar4 = csum_partial(puVar8,iVar11,0);
        *(uint *)(param_2 + 0x34) = uVar3 + ~uVar4 + (uint)CARRY4(uVar3,~uVar4);
      }
      pcVar9 = *(code **)(iVar1 + 8);
      uVar4 = ((*(byte *)(param_2 + 0x33) & 0x7f) >> 3) + 1 & 0xf;
      *(byte *)(param_2 + 0x33) = *(byte *)(param_2 + 0x33) & 0x87 | (byte)(uVar4 << 3);
      if (uVar4 == 0xf) {
        uVar6 = 0;
        uVar4 = 0;
        *(ushort *)(param_2 + 0x24) = *(ushort *)(param_2 + 0x24) | 1;
      }
      else {
        uVar4 = (*pcVar9)(param_1,param_2);
        uVar6 = 0;
      }
      goto LAB_c0683182;
    }
    uVar4 = iVar11 + iVar10;
    if (uVar4 <= *(uint *)(param_2 + 0x1c)) goto LAB_c06830f8;
LAB_c06830d6:
    uVar3 = *(uint *)(param_2 + 0x54);
    iVar5 = *(int *)(param_2 + 0x58);
    if ((uVar4 <= uVar3 - iVar5) ||
       ((uVar4 <= uVar3 &&
        (iVar5 = __pskb_pull_tail(param_2,(iVar5 - uVar3) + uVar4,iVar5,uVar4,param_4), iVar5 != 0))
       )) {
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      puVar8 = (ushort *)(*(int *)(param_2 + 0xa8) + iVar10);
      if (puVar8 != (ushort *)0x0) {
        if (-1 < (int)((uint)*puVar8 << 0x18)) goto LAB_c06830f8;
        goto LAB_c06831b6;
      }
    }
  }
LAB_c0683234:
  uVar6 = 1;
  uVar4 = 0;
LAB_c0683182:
  *(ushort *)(param_2 + 0x24) = uVar6 | *(ushort *)(param_2 + 0x24);
  return uVar4;
LAB_c068313a:
  *(byte *)((int)piVar7 + 0x32) = *(byte *)((int)piVar7 + 0x32) & 0xfe;
  piVar7 = (int *)*piVar7;
  goto joined_r0xc06830fa;
}
