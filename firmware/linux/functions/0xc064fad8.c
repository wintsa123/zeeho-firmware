// 功能：xt u32 match：按配置的 u32 匹配节点链表（offset、mask、value、操作码），用 skb_copy_bits 从指定偏移读取数据（支持 AT/NOW/AND/OR 等操作链），全部条件满足按 invert 返回匹配结果。
// 名称：u32_mt
// 地址：0xc064fad8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool u32_mt(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint auStack_2c [2];

  puVar10 = *(uint **)(param_2 + 4);
  uVar12 = 0;
  puVar9 = puVar10;
  if ((char)puVar10[0x1ef] != '\0') {
    do {
      if ((*(uint *)(param_1 + 0x54) < 4) || (*(uint *)(param_1 + 0x54) - 4 < *puVar9)) {
LAB_c064fb98:
        cVar6 = '\0';
        goto LAB_c064fb9a;
      }
      iVar2 = skb_copy_bits(param_1,*puVar9,auStack_2c);
      if (iVar2 < 0) {
LAB_c064fbc8:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc064fbc8);
        (*pcVar1)();
      }
      uVar4 = puVar9[0x2c];
      uVar7 = auStack_2c[0] << 0x18 | (auStack_2c[0] >> 8 & 0xff) << 0x10 |
              (auStack_2c[0] >> 0x10 & 0xff) << 8 | auStack_2c[0] >> 0x18;
      if (1 < (byte)uVar4) {
        uVar8 = 0;
        uVar11 = 1;
        puVar5 = puVar9;
        do {
          uVar3 = puVar5[2];
          switch((char)puVar5[3]) {
          case '\0':
            uVar7 = uVar7 & uVar3;
            break;
          case '\x01':
            uVar7 = uVar7 << (uVar3 & 0xff);
            break;
          case '\x02':
            uVar7 = uVar7 >> (uVar3 & 0xff);
            break;
          case '\x03':
            bVar13 = CARRY4(uVar8,uVar7);
            uVar8 = uVar8 + uVar7;
            if (((0xfffffffb < uVar8 || bVar13) || (*(uint *)(param_1 + 0x54) < uVar8 + 4)) ||
               ((*(uint *)(param_1 + 0x54) - 4) - uVar8 < uVar3)) goto LAB_c064fb98;
            iVar2 = skb_copy_bits(param_1,uVar3 + uVar8,auStack_2c);
            if (iVar2 < 0) goto LAB_c064fbc8;
            uVar7 = auStack_2c[0] << 0x18 | (auStack_2c[0] >> 8 & 0xff) << 0x10 |
                    (auStack_2c[0] >> 0x10 & 0xff) << 8 | auStack_2c[0] >> 0x18;
          }
          uVar11 = uVar11 + 1;
          puVar5 = puVar5 + 2;
        } while ((byte)uVar4 != uVar11);
      }
      if (*(byte *)((int)puVar9 + 0xb1) == 0) goto LAB_c064fb98;
      uVar4 = 0;
      puVar5 = puVar9;
      while ((uVar7 < puVar5[0x16] || (puVar5[0x17] < uVar7))) {
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 2;
        if (*(byte *)((int)puVar9 + 0xb1) == uVar4) goto LAB_c064fb98;
      }
      uVar12 = uVar12 + 1;
      puVar9 = puVar9 + 0x2d;
    } while (uVar12 < (byte)puVar10[0x1ef]);
  }
  cVar6 = '\x01';
LAB_c064fb9a:
  return *(char *)((int)puVar10 + 0x7bd) != cVar6;
}
