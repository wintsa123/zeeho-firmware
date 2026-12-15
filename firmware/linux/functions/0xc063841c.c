// 功能：BPF 辅助函数 bpf_skb_change_proto：在 IPv4/IPv6 间切换 skb 协议：扩容以确保头部空间，移动/构造新协议头，更新长度与协议字段，重算传输层校验和，失败回滚。
// 名称：bpf_skb_change_proto
// 地址：0xc063841c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_skb_change_proto
          (int param_1,undefined4 param_2,short param_3,undefined4 param_4,int param_5,int param_6)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  void *__src;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  size_t sVar12;
  uint uVar13;

  if (param_5 != 0 || param_6 != 0) {
    return 0xffffffffffffffea;
  }
  if (*(short *)(param_1 + 0x94) == 8 && param_3 == -0x227a) {
    uVar11 = (uint)*(ushort *)(param_1 + 0x98);
    sVar12 = uVar11 - *(ushort *)(param_1 + 0x9a);
    if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
       ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) != 1)) {
      if ((uint)(*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) < 0x14) {
        uVar8 = 0x40;
      }
      else {
        uVar8 = 0;
      }
LAB_c06385cc:
      iVar3 = pskb_expand_head(param_1,uVar8,0,0x2080020);
      if (iVar3 < 0) goto LAB_c06385e4;
      uVar11 = (uint)*(ushort *)(param_1 + 0x98);
    }
    else if ((uint)(*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) < 0x14) {
      uVar8 = 0x40;
      goto LAB_c06385cc;
    }
    uVar2 = *(ushort *)(param_1 + 0x96);
    skb_push(param_1,0x14);
    memmove(*(void **)(param_1 + 0xa8),(void *)((int)*(void **)(param_1 + 0xa8) + 0x14),sVar12);
    __memzero(*(int *)(param_1 + 0xa8) + sVar12,0x14);
    *(short *)(param_1 + 0x9a) = *(short *)(param_1 + 0x9a) + -0x14;
    iVar3 = *(int *)(param_1 + 0xa0);
    sVar5 = *(short *)(param_1 + 0x98) + -0x14;
    *(short *)(param_1 + 0x98) = sVar5;
    if (uVar2 == uVar11) {
      *(short *)(param_1 + 0x96) = sVar5;
    }
    sVar5 = *(short *)(iVar3 + 2);
    if (sVar5 != 0) {
      if ((int)((uint)*(ushort *)(iVar3 + 6) << 0x1f) < 0) {
        *(ushort *)(iVar3 + 6) = *(ushort *)(iVar3 + 6) & 0xfffe;
        *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x20
        ;
        iVar3 = *(int *)(param_1 + 0xa0);
        sVar5 = *(short *)(iVar3 + 2);
      }
      *(short *)(iVar3 + 2) = sVar5 + -0x14;
      *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 4;
      *(undefined2 *)(*(int *)(param_1 + 0xa0) + 4) = 0;
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    iVar7 = 0;
    uVar11 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xe7;
    iVar3 = 0;
    iVar9 = *(int *)(param_1 + 0xa8);
    *(undefined2 *)(param_1 + 0x94) = 0xdd86;
  }
  else {
    if (*(short *)(param_1 + 0x94) != -0x227a || param_3 != 8) {
      iVar7 = -1;
      iVar9 = *(int *)(param_1 + 0xa8);
      iVar3 = -0x20c;
      uVar11 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
      goto LAB_c0638558;
    }
    uVar13 = (uint)*(ushort *)(param_1 + 0x98);
    sVar12 = uVar13 - *(ushort *)(param_1 + 0x9a);
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x62) << 0x1f)) ||
       ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) == 1)) {
LAB_c063848a:
      uVar4 = *(uint *)(param_1 + 0x54);
      uVar6 = sVar12 + 0x14;
      uVar2 = *(ushort *)(param_1 + 0x96);
      uVar11 = uVar4 - *(int *)(param_1 + 0x58);
      if (uVar11 < uVar6) {
        if (uVar4 < uVar6) {
          iVar9 = *(int *)(param_1 + 0xa8);
          iVar3 = -0xc;
          iVar7 = -1;
          goto LAB_c0638558;
        }
        iVar3 = __pskb_pull_tail(param_1,uVar6 + (*(int *)(param_1 + 0x58) - uVar4));
        if (iVar3 == 0) {
          iVar3 = -0xc;
          iVar7 = -1;
          iVar9 = *(int *)(param_1 + 0xa8);
          uVar11 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
          goto LAB_c0638558;
        }
      }
      __src = *(void **)(param_1 + 0xa8);
      bVar10 = *(byte *)(param_1 + 0x65) & 3;
      if (bVar10 == 2) {
        uVar4 = *(uint *)(param_1 + 0x6c);
        uVar11 = csum_partial((int)__src + sVar12,0x14,0);
        __src = *(void **)(param_1 + 0xa8);
        *(uint *)(param_1 + 0x6c) = (uint)CARRY4(uVar4,~uVar11) + uVar4 + ~uVar11;
      }
      else if ((bVar10 == 3) &&
              ((int)((*(int *)(param_1 + 0xa4) - (int)__src) + (uint)*(ushort *)(param_1 + 0x6c)) <
               0)) {
        *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
      }
      memmove((void *)((int)__src + 0x14),__src,sVar12);
      uVar4 = *(uint *)(param_1 + 0x58);
      uVar11 = *(int *)(param_1 + 0x54) - 0x14;
      *(uint *)(param_1 + 0x54) = uVar11;
      if (uVar11 < uVar4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06386da);
        (*pcVar1)();
      }
      *(short *)(param_1 + 0x9a) = *(short *)(param_1 + 0x9a) + 0x14;
      iVar3 = *(int *)(param_1 + 0xa0);
      sVar5 = *(short *)(param_1 + 0x98) + 0x14;
      *(short *)(param_1 + 0x98) = sVar5;
      iVar9 = *(int *)(param_1 + 0xa8) + 0x14;
      if (uVar13 == uVar2) {
        *(short *)(param_1 + 0x96) = sVar5;
      }
      *(int *)(param_1 + 0xa8) = iVar9;
      sVar5 = *(short *)(iVar3 + 2);
      if (sVar5 != 0) {
        if ((int)((uint)*(ushort *)(iVar3 + 6) << 0x1a) < 0) {
          *(ushort *)(iVar3 + 6) = *(ushort *)(iVar3 + 6) & 0xffdf;
          *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 1;
          iVar3 = *(int *)(param_1 + 0xa0);
          sVar5 = *(short *)(iVar3 + 2);
        }
        *(short *)(iVar3 + 2) = sVar5 + 0x14;
        *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 4;
        *(undefined2 *)(*(int *)(param_1 + 0xa0) + 4) = 0;
        iVar9 = *(int *)(param_1 + 0xa8);
        uVar11 = *(uint *)(param_1 + 0x54);
        uVar4 = *(uint *)(param_1 + 0x58);
      }
      uVar11 = uVar11 - uVar4;
      iVar3 = 0;
      iVar7 = 0;
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xe7;
      *(undefined2 *)(param_1 + 0x94) = 8;
      *(undefined4 *)(param_1 + 0x78) = 0;
      goto LAB_c0638558;
    }
    iVar3 = pskb_expand_head(param_1,0,0,0x2080020);
    if (-1 < iVar3) {
      uVar13 = (uint)*(ushort *)(param_1 + 0x98);
      goto LAB_c063848a;
    }
LAB_c06385e4:
    iVar7 = iVar3 >> 0x1f;
    iVar9 = *(int *)(param_1 + 0xa8);
    uVar11 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  }
LAB_c0638558:
  *(uint *)(param_1 + 0x34) = uVar11 + iVar9;
  return CONCAT44(iVar7,iVar3);
}
