// 功能：多寄存器写主实现：逐条 _regmap_write 或按 raw 写批量下发，并处理缓存同步与补丁。
// 名称：_regmap_multi_reg_write
// 地址：0xc058e35c
// 组件：Linux
// 反编译器：Ghidra 12.2

int _regmap_multi_reg_write(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;

  if (*(char *)(param_1 + 0x11a) == '\0') {
    uVar8 = 0;
    if (param_3 != 0) {
      do {
        uVar8 = uVar8 + 1;
        iVar1 = _regmap_write(param_1,*param_2,param_2[1]);
        if (iVar1 != 0) {
          return iVar1;
        }
        puVar2 = param_2 + 2;
        param_2 = param_2 + 3;
        if (*puVar2 != 0) {
          (*DAT_c078d1b8)();
        }
      } while (param_3 != uVar8);
    }
    return 0;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    return -0x16;
  }
  pcVar4 = *(code **)(param_1 + 0xa0);
  if (pcVar4 == (code *)0x0) {
    if (*(char *)(param_1 + 0xfd) == '\0') {
      if (param_3 != 0) goto LAB_c058e400;
      goto LAB_c058e43e;
    }
LAB_c058e448:
    if (*(int *)(param_1 + 0x48) == 0) {
LAB_c058e594:
      warn_slowpath_null("drivers/base/regmap/regmap.c",0x869);
    }
    if (param_3 == 0) goto LAB_c058e488;
  }
  else {
    if (param_3 == 0) {
      if (*(char *)(param_1 + 0xfd) == '\0') goto LAB_c058e43e;
      if (*(int *)(param_1 + 0x48) != 0) goto LAB_c058e488;
      goto LAB_c058e594;
    }
    uVar8 = 0;
    puVar2 = param_2;
    while( true ) {
      uVar5 = *puVar2;
      uVar8 = uVar8 + 1;
      puVar2 = puVar2 + 3;
      iVar1 = (*pcVar4)(*(undefined4 *)(param_1 + 0x1c),uVar5);
      if (iVar1 == 0) {
        return -0x16;
      }
      if ((*(int *)(param_1 + 0xdc) - 1U & uVar5) != 0) {
        return -0x16;
      }
      if (uVar8 == param_3) break;
      pcVar4 = *(code **)(param_1 + 0xa0);
    }
    if (*(char *)(param_1 + 0xfd) == '\0') {
LAB_c058e400:
      uVar8 = 0;
      puVar2 = param_2;
      do {
        uVar5 = *puVar2;
        puVar9 = puVar2 + 1;
        uVar8 = uVar8 + 1;
        puVar2 = puVar2 + 3;
        iVar1 = regcache_write(param_1,uVar5,*puVar9);
        if (iVar1 != 0) {
          dev_err(*(undefined4 *)(param_1 + 0x1c),"Error in caching of register: %x ret: %d\n",uVar5
                 );
          return iVar1;
        }
      } while (uVar8 < param_3);
LAB_c058e43e:
      if (*(char *)(param_1 + 0xfc) != '\0') {
        *(undefined1 *)(param_1 + 0x10c) = 1;
        return 0;
      }
      goto LAB_c058e448;
    }
    if (*(int *)(param_1 + 0x48) == 0) goto LAB_c058e594;
  }
  uVar8 = 0;
  puVar2 = param_2;
  do {
    if (*(int *)(param_1 + 0x124) != 0) {
      iVar1 = *(int *)(param_1 + 0x124);
      do {
        if (*puVar2 < *(uint *)(iVar1 + 0x14)) {
          iVar1 = *(int *)(iVar1 + 8);
        }
        else {
          if (*puVar2 <= *(uint *)(iVar1 + 0x18)) goto LAB_c058e498;
          iVar1 = *(int *)(iVar1 + 4);
        }
      } while (iVar1 != 0);
    }
    if (puVar2[2] != 0) {
LAB_c058e498:
      puVar2 = (uint *)kmemdup(param_2,param_3 * 0xc,0x24000c0);
      if (puVar2 == (uint *)0x0) {
        return -0xc;
      }
      iVar1 = 0;
      uVar8 = 0;
      iVar6 = 0;
      puVar9 = puVar2;
      puVar10 = puVar2;
      goto LAB_c058e4cc;
    }
    uVar8 = uVar8 + 1;
    puVar2 = puVar2 + 3;
  } while (param_3 != uVar8);
LAB_c058e488:
  iVar1 = _regmap_raw_multi_reg_write(param_1,param_2,param_3);
  return iVar1;
LAB_c058e4cc:
  do {
    uVar5 = *puVar9;
    for (iVar7 = *(int *)(param_1 + 0x124); iVar3 = iVar1, iVar7 != 0; iVar7 = *(int *)(iVar7 + 8))
    {
      while (*(uint *)(iVar7 + 0x14) <= uVar5) {
        if (uVar5 <= *(uint *)(iVar7 + 0x18)) {
          iVar3 = __udivsi3(uVar5 - *(uint *)(iVar7 + 0x14),*(undefined4 *)(iVar7 + 0x2c));
          if (uVar8 == 0) {
            if (puVar9[2] == 0) goto LAB_c058e4f6;
            iVar6 = 1;
            uVar5 = uVar8;
            goto LAB_c058e512;
          }
          if (iVar3 != iVar1) {
            uVar5 = 1;
            goto LAB_c058e512;
          }
          if (puVar9[2] == 0) {
            iVar6 = iVar6 + 1;
            goto LAB_c058e534;
          }
          uVar5 = 0;
          iVar3 = iVar1;
          goto LAB_c058e512;
        }
        iVar7 = *(int *)(iVar7 + 4);
        if (iVar7 == 0) goto LAB_c058e4ec;
      }
    }
LAB_c058e4ec:
    if (puVar9[2] == 0) {
LAB_c058e4f6:
      iVar6 = iVar6 + 1;
      iVar1 = iVar3;
    }
    else {
      iVar7 = 0;
      uVar5 = 0;
      if (uVar8 == 0) {
        iVar6 = 1;
        iVar7 = 0;
        uVar5 = uVar8;
      }
LAB_c058e512:
      iVar1 = _regmap_raw_multi_reg_write(param_1,puVar10,iVar6);
      if (iVar1 != 0) goto LAB_c058e548;
      if (puVar9[2] != 0) {
        (*DAT_c078d1b8)();
      }
      puVar10 = puVar10 + iVar6 * 3;
      if ((uVar5 != 0) && (iVar1 = _regmap_select_page(param_1,puVar10,iVar7,1), iVar1 != 0))
      goto LAB_c058e548;
      iVar6 = 1;
      iVar1 = iVar3;
    }
LAB_c058e534:
    uVar8 = uVar8 + 1;
    puVar9 = puVar9 + 3;
  } while (param_3 != uVar8);
  if (iVar6 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = _regmap_raw_multi_reg_write(param_1,puVar10,iVar6);
  }
LAB_c058e548:
  kfree(puVar2);
  return iVar1;
}
