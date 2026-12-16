// 功能：把已迁移数据搬到新页：对可移动页调用 a_ops->migratepage，普通页按脏页/写回状态调用 migrate_page，最后删除旧页迁移 pte 并更新 rmap
// 名称：move_to_new_page
// 地址：0xc048c72c
// 组件：Linux
// 反编译器：Ghidra 12.2

int move_to_new_page(undefined4 param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  byte in_Q;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar5 = param_2[1];
  iVar1 = page_mapping(param_2);
  if ((uVar5 & 3) == 2) {
    iVar2 = PageMovable(param_2);
    if (iVar2 == 0) {
      *param_2 = *param_2 & 0xfffdffff;
      return 0;
    }
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x2c) + 0x30))(iVar1,param_1,param_2,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((-1 < (int)(*param_2 << 0xe)) && (DAT_c083476f == '\0')) {
      DAT_c083476f = '\x01';
      warn_slowpath_null("mm/migrate.c",0x37a);
    }
  }
  else {
    if (iVar1 == 0) {
      iVar1 = migrate_page(0,param_1,param_2,param_3);
    }
    else {
      pcVar6 = (code *)(*(int **)(iVar1 + 0x2c))[0xc];
      if (pcVar6 == (code *)0x0) {
        if ((int)(param_2[5] << 0x1f) < 0) {
          puVar3 = (uint *)(param_2[5] - 1);
        }
        else {
          puVar3 = param_2;
        }
        if ((int)(*puVar3 << 0x1b) < 0) {
          if (param_3 != 2) {
            return -0x10;
          }
          uStack_34 = 0;
          uStack_28 = 0xffffffff;
          uStack_24 = 0x7fffffff;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_20 = 0;
          uStack_38 = 1;
          uStack_1c = 8;
          if (**(int **)(iVar1 + 0x2c) == 0) {
            return -0x16;
          }
          iVar2 = clear_page_dirty_for_io(param_2);
          if (iVar2 != 0) {
            remove_migration_ptes(param_2,param_2,0);
            iVar1 = (*(code *)**(undefined4 **)(iVar1 + 0x2c))(param_2,&uStack_38);
            if (iVar1 != 0x80000) {
              uVar5 = param_2[5];
              iVar2 = uVar5 << 0x1f;
              if (iVar2 < 0) {
                puVar3 = (uint *)(uVar5 - 1);
              }
              else {
                puVar3 = param_2;
              }
              disableIRQinterrupts();
              uVar4 = *puVar3;
              *puVar3 = uVar4 | 1;
              if ((int)(uVar4 << 0x1f) < 0) {
                __lock_page(param_2,(uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 |
                                                 ((uVar5 & 2) != 0) << 2 |
                                                 SBORROW4(iVar1,0x80000) << 1 | in_Q) << 0x1b);
              }
              if (iVar1 < 0) {
                return -5;
              }
            }
          }
          return -0xb;
        }
        if (((*param_2 & 0x1800) != 0) &&
           (iVar2 = try_to_release_page(param_2,0x24000c0), iVar2 == 0)) {
          return -0xb;
        }
        iVar1 = migrate_page(iVar1,param_1,param_2,param_3);
      }
      else {
        iVar1 = (*pcVar6)(iVar1,param_1,param_2,param_3);
      }
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if ((param_2[1] & 3) == 2) {
    *param_2 = *param_2 & 0xfffdffff;
    return 0;
  }
  if ((param_2[1] & 3) == 0) {
    param_2[1] = 0;
  }
  return 0;
}
