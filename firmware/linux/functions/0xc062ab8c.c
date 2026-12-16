// 功能：分段读取 EEPROM：校验长度与偏移不越界，分配块缓冲循环调用 read 回调并逐块拷贝到用户态，最后回写请求头，失败返回 -EFAULT/-EINVAL。
// 名称：ethtool_get_any_eeprom
// 地址：0xc062ab8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ethtool_get_any_eeprom(undefined4 param_1,uint param_2,code *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  undefined1 auStack_38 [8];
  uint uStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [4];

  uStack_3c = param_2 + 0x10;
  uVar7 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
  uVar4 = param_2 + 0x10;
  uVar5 = uVar4;
  if (param_2 < 0xfffffff0) {
    uVar5 = (uVar4 - uVar7) - 1;
  }
  if (param_2 < 0xfffffff0 && uVar4 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 != 0) {
    puVar6 = auStack_38;
    iVar1 = 0x10;
LAB_c062acb2:
    __memzero(puVar6,iVar1);
    return -0xe;
  }
  iVar1 = arm_copy_from_user(auStack_38,param_2,0x10,uVar5);
  puVar6 = auStack_28 + -iVar1;
  if (iVar1 != 0) goto LAB_c062acb2;
  uVar5 = uStack_2c + uStack_30;
  bVar8 = param_4 <= uVar5;
  if (uVar5 <= param_4) {
    bVar8 = uVar5 <= uStack_30;
  }
  if (bVar8) {
    return -0x16;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24200c0);
  if (iVar1 == 0) {
    return -0xc;
  }
  if (uStack_2c == 0) {
    uStack_2c = 0;
    iVar2 = 0;
  }
  else {
    uVar5 = uStack_2c;
    uVar4 = uStack_3c;
    do {
      uStack_2c = uVar5;
      if (0xfff < uVar5) {
        uStack_2c = 0x1000;
      }
      iVar2 = (*param_3)(param_1,auStack_38,iVar1);
      if (iVar2 != 0) {
        uStack_2c = uVar4 - uStack_3c;
        uStack_30 = uStack_30 - uStack_2c;
        goto LAB_c062ac48;
      }
      uVar7 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
      if (!CARRY4(uVar4,uStack_2c) && uVar4 + uStack_2c <= uVar7) {
        uVar7 = 0;
      }
      uVar3 = uStack_2c;
      if (uVar7 == 0) {
        uVar3 = arm_copy_to_user(uVar4,iVar1);
      }
      if (uVar3 != 0) {
        iVar2 = -0xe;
        uStack_2c = uVar4 - uStack_3c;
        uStack_30 = uStack_30 - uStack_2c;
        goto LAB_c062ac48;
      }
      uVar5 = uVar5 - uStack_2c;
      uStack_30 = uStack_30 + uStack_2c;
      uVar4 = uVar4 + uStack_2c;
    } while (uVar5 != 0);
    uStack_2c = uVar4 - uStack_3c;
    uStack_30 = uStack_30 - uStack_2c;
  }
LAB_c062ac48:
  uVar7 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
  uVar4 = param_2 + 0x10;
  uVar5 = uVar4;
  if (param_2 < 0xfffffff0) {
    uVar5 = (uVar4 - uVar7) - 1;
  }
  if (param_2 < 0xfffffff0 && uVar4 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    uVar9 = arm_copy_to_user(param_2,auStack_38,0x10);
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) goto LAB_c062ac6a;
  }
  iVar2 = -0xe;
LAB_c062ac6a:
  kfree(iVar1,uVar5);
  return iVar2;
}
