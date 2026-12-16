// 功能：隔离可移动页：锁页并校验引用计数、PageMovable 与 mapping 的 isolate_page 回调，成功后标记 PG_isolated，失败解锁并归还引用
// 名称：isolate_movable_page
// 地址：0xc048c4b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int isolate_movable_page(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  byte in_Q;

  puVar6 = param_1 + 4;
  HintPreloadData(puVar6);
  do {
    ExclusiveAccess(puVar6);
    uVar2 = *puVar6;
    if (uVar2 == 0) goto LAB_c048c4e2;
    bVar1 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar1);
  *puVar6 = uVar2 + 1;
LAB_c048c4e2:
  if (uVar2 != 0) {
    if ((param_1[1] & 3) == 2) {
      uVar2 = param_1[5];
      iVar3 = uVar2 << 0x1f;
      if (iVar3 < 0) {
        puVar5 = (uint *)(uVar2 - 1);
      }
      else {
        puVar5 = param_1;
      }
      disableIRQinterrupts();
      uVar4 = *puVar5;
      *puVar5 = uVar4 | 1;
      if (-1 < (int)(uVar4 << 0x1f)) {
        iVar3 = PageMovable(param_1,(uint)(byte)((iVar3 < 0) << 4 | (iVar3 == 0) << 3 |
                                                 ((uVar2 & 2) != 0) << 2 | in_Q) << 0x1b,uVar4,
                            puVar5,param_4);
        if ((iVar3 != 0) && (-1 < (int)(*param_1 << 0xe))) {
          iVar3 = page_mapping(param_1);
          iVar3 = (**(code **)(*(int *)(iVar3 + 0x2c) + 0x34))(param_1,param_2);
          if (iVar3 != 0) {
            if (((int)(*param_1 << 0xe) < 0) && (DAT_c083476e == '\0')) {
              DAT_c083476e = '\x01';
              warn_slowpath_null("mm/migrate.c",0x7d);
            }
            *param_1 = *param_1 | 0x20000;
            unlock_page(param_1);
            return iVar3;
          }
        }
        unlock_page(param_1);
      }
    }
    uVar2 = param_1[5];
    if ((int)(uVar2 << 0x1f) < 0) {
      param_1 = (uint *)(uVar2 - 1);
      puVar6 = (uint *)(uVar2 + 0xf);
    }
    HintPreloadData(puVar6);
    do {
      ExclusiveAccess(puVar6);
      uVar2 = *puVar6;
      bVar1 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar1);
    *puVar6 = uVar2 - 1;
    if (uVar2 - 1 == 0) {
      __put_page(param_1);
      return 0;
    }
  }
  return 0;
}
