// 功能：获取或创建 qdisc 尺寸表 stab：解析 TCA_STAB 属性，校验 sizeindex 与 size 表长度后，在全局尺寸表链表中按配置和表内容查找已有项并增引用计数，未命中则分配新表（引用计数 1）并插入全局链表。
// 名称：qdisc_get_stab
// 地址：0xc063ec88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * qdisc_get_stab(ushort *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ushort *__s2;
  uint uVar9;
  undefined1 auStack_34 [4];
  int iStack_30;
  ushort *puStack_2c;

  puVar4 = (undefined4 *)nla_parse(auStack_34,2,param_1 + 2,*param_1 - 4,&DAT_c06f8e10);
  if ((int)puVar4 < 0) {
    return puVar4;
  }
  if (iStack_30 == 0) {
LAB_c063ecc8:
    puVar4 = (undefined4 *)&DAT_ffffffea;
  }
  else {
    uVar9 = *(uint *)(iStack_30 + 0x18);
    if (uVar9 == 0) {
      __s2 = (ushort *)0x0;
      bVar1 = false;
    }
    else {
      if (((puStack_2c == (ushort *)0x0) || (uVar9 != *puStack_2c - 4 >> 1)) ||
         (__s2 = puStack_2c + 2, __s2 == (ushort *)0x0)) goto LAB_c063ecc8;
      bVar1 = true;
    }
    if ((undefined4 **)DAT_c082f8e0 != &DAT_c082f8e0) {
      puVar4 = DAT_c082f8e0;
      do {
        iVar5 = memcmp(puVar4 + 2,(void *)(iStack_30 + 4),0x18);
        if ((iVar5 == 0) && ((!bVar1 || (iVar5 = memcmp(puVar4 + 9,__s2,uVar9 << 1), iVar5 == 0))))
        {
          puVar4[8] = puVar4[8] + 1;
          return puVar4 + -2;
        }
        puVar4 = (undefined4 *)*puVar4;
      } while ((undefined4 **)puVar4 != &DAT_c082f8e0);
    }
    iVar5 = (uVar9 + 0x16) * 2;
    puVar4 = (undefined4 *)__kmalloc(iVar5,0x24000c0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)&DAT_fffffff4;
    }
    else {
      puVar4[10] = 1;
      uVar6 = *(undefined4 *)(iStack_30 + 8);
      uVar7 = *(undefined4 *)(iStack_30 + 0xc);
      uVar8 = *(undefined4 *)(iStack_30 + 0x10);
      puVar4[4] = *(undefined4 *)(iStack_30 + 4);
      puVar4[5] = uVar6;
      puVar4[6] = uVar7;
      puVar4[7] = uVar8;
      uVar6 = *(undefined4 *)(iStack_30 + 0x18);
      puVar4[8] = *(undefined4 *)(iStack_30 + 0x14);
      puVar4[9] = uVar6;
      if (bVar1) {
        mmiocpy(puVar4 + 0xb,__s2,iVar5 - 0x2c);
      }
      puVar2 = DAT_c082f8e4;
      puVar4[2] = &DAT_c082f8e0;
      puVar3 = puVar4 + 2;
      puVar4[3] = DAT_c082f8e4;
      DAT_c082f8e4 = puVar3;
      *puVar2 = puVar4 + 2;
    }
  }
  return puVar4;
}
