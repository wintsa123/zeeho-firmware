// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VIDEO_TS/"，并访问全局量 LAB_ram_02d621ba，根据条件分支处理。
// 名称：FUN_ram_02d61d32
// 地址：0x2d61d32
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d61d32(undefined1 *param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_84;
  int local_80;
  int local_7c [2];
  undefined1 local_74;
  int local_70;
  undefined1 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined1 local_5e;
  char local_5c [12];
  undefined1 auStack_50 [12];
  undefined1 local_44;

  local_68 = 0x5f535456;
  local_64 = 0x305f3030;
  local_60 = 0x2e;
  local_5e = 0;
  local_7c[1] = 0x4f4649;
  local_74 = 0;
  local_70 = 0x505542;
  local_6c = 0;
  builtin_strncpy(local_5c,"VIDEO_TS/",10);
  local_5c[10] = 0;
  pcVar4 = local_5c;
  if (*(char **)(param_1 + 0x164) != (char *)0x0) {
    pcVar4 = *(char **)(param_1 + 0x164);
  }
  FUN_ram_02e6c0e8(auStack_50,pcVar4);
  local_64._0_2_ = CONCAT11((char)(param_2 % 10) + '0',(char)((param_2 / 10) % 10) + '0');
  FUN_ram_02e6c0a2(auStack_50,&local_68,(param_2 / 10) / 10);
  if (param_3 == 0) {
    piVar5 = local_7c + 1;
  }
  else {
    piVar5 = &local_70;
  }
  FUN_ram_02e6c0a2(auStack_50,piVar5);
  iVar1 = FUN_ram_02d637fa(auStack_50,&local_84);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_50);
    return 0xffffffff;
  }
  *param_1 = (char)param_2;
  iVar1 = FUN_ram_02d63ca6(local_84,0xc,auStack_50);
  if (iVar1 == 0) {
    local_44 = 0;
    iVar1 = FUN_ram_02d10b50(auStack_50,"DVDVIDEO-VTS");
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d63a4c(local_84,0x16,1);
      if (((((((iVar1 == 0) && (iVar1 = FUN_ram_02d63ad8(local_84,param_1 + 4), iVar1 == 0)) &&
             (iVar1 = FUN_ram_02d63a4c(local_84,200,0), iVar1 == 0)) &&
            ((iVar1 = FUN_ram_02d63ad8(local_84,param_1 + 8), iVar1 == 0 &&
             (iVar1 = FUN_ram_02d63ad8(local_84,param_1 + 0xc), iVar1 == 0)))) &&
           ((iVar1 = FUN_ram_02d63ad8(local_84,param_1 + 0x10), iVar1 == 0 &&
            ((iVar1 = FUN_ram_02d63a4c(local_84,0x100,0), iVar1 == 0 &&
             (iVar1 = FUN_ram_02d63b80(local_84,param_1 + 0x48), iVar1 == 0)))))) &&
          ((iVar1 = FUN_ram_02d63b80(local_84,param_1 + 0x4a), iVar1 == 0 &&
           (((((iVar1 = FUN_ram_02d63ca6(local_84,8,param_1 + 0x4c), iVar1 == 0 &&
               (iVar1 = FUN_ram_02d63a4c(local_84,0x154,0), iVar1 == 0)) &&
              (iVar1 = FUN_ram_02d63b80(local_84,param_1 + 0x54), iVar1 == 0)) &&
             (((iVar1 = FUN_ram_02d63ca6(local_84,6,param_1 + 0x56), iVar1 == 0 &&
               (iVar1 = FUN_ram_02d63a4c(local_84,0x200,0), iVar1 == 0)) &&
              ((iVar1 = FUN_ram_02d63b80(local_84,param_1 + 0x5c), iVar1 == 0 &&
               ((iVar1 = FUN_ram_02d63b80(local_84,param_1 + 0x5e), iVar1 == 0 &&
                (iVar1 = FUN_ram_02d63ca6(local_84,0x40,param_1 + 0x60), iVar1 == 0)))))))) &&
            (iVar1 = FUN_ram_02d63a4c(local_84,0x10,1), iVar1 == 0)))))) &&
         ((((iVar1 = FUN_ram_02d63b80(local_84,param_1 + 0xa0), iVar1 == 0 &&
            (iVar1 = FUN_ram_02d63ca6(local_84,0xc0,param_1 + 0xa2), uVar6 = local_84, iVar1 == 0))
           && (local_7c[0] = iVar1,
              iVar1 = FUN_ram_02d63a4c(local_84,*(int *)(param_1 + 8) << 0xb,0), iVar1 == 0)) &&
          (((iVar1 = FUN_ram_02d63b80(uVar6,param_1 + 0x14), iVar1 == 0 &&
            (*(short *)(param_1 + 0x14) != 0)) &&
           ((iVar1 = FUN_ram_02d63a4c(uVar6,2,1), iVar1 == 0 &&
            (iVar1 = FUN_ram_02d63ad8(uVar6,&local_80), iVar1 == 0)))))))) {
        uVar2 = FUN_ram_02d73c02(param_1,(uint)*(ushort *)(param_1 + 0x14) << 1);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        FUN_ram_02d10b6c(uVar2,0,(uint)*(ushort *)(param_1 + 0x14) << 1);
        iVar1 = 0;
        for (uVar7 = 0; uVar7 < *(ushort *)(param_1 + 0x14); uVar7 = uVar7 + 1) {
          iVar3 = FUN_ram_02d63ad8(uVar6,local_7c);
          if (iVar3 != 0) {
            uVar6 = *(undefined4 *)(param_1 + 0x18);
            goto LAB_ram_02d621ba;
          }
          if (uVar7 != 0) {
            *(short *)(*(int *)(param_1 + 0x18) + (uVar7 + 0x7fffffff) * 2) =
                 (short)((uint)((local_7c[0] + 1) - iVar1) >> 2);
          }
          iVar1 = local_7c[0];
        }
        iVar3 = *(int *)(param_1 + 0xc);
        *(short *)(*(int *)(param_1 + 0x18) + (uVar7 + 0x7fffffff) * 2) =
             (short)((uint)((local_80 + 1) - iVar1) >> 2);
        *(undefined2 *)(param_1 + 0x16) = 0xffff;
        iVar1 = FUN_ram_02d63a4c(local_84,iVar3 << 0xb,0);
        if ((iVar1 == 0) &&
           (iVar1 = FUN_ram_02d63b80(local_84,param_1 + 0x20), uVar6 = local_84, iVar1 == 0)) {
          if (*(int *)(param_1 + 0x10) == 0) {
            *(undefined2 *)(param_1 + 0x34) = 0;
            uVar6 = 0;
            goto LAB_ram_02d621a8;
          }
          iVar1 = FUN_ram_02d63a4c(local_84,*(int *)(param_1 + 0x10) << 0xb,0);
          if ((((iVar1 == 0) && (iVar1 = FUN_ram_02d63b80(uVar6,param_1 + 0x34), iVar1 == 0)) &&
              (iVar1 = FUN_ram_02d63a4c(uVar6,6,1), iVar1 == 0)) &&
             (*(ushort *)(param_1 + 0x34) != 0)) {
            uVar2 = FUN_ram_02d73c02(param_1,(uint)*(ushort *)(param_1 + 0x34) * 0xc);
            *(undefined4 *)(param_1 + 0x44) = uVar2;
            FUN_ram_02d10b6c(uVar2,0,(uint)*(ushort *)(param_1 + 0x34) * 0xc);
            for (uVar7 = 0; uVar7 < *(ushort *)(param_1 + 0x34); uVar7 = uVar7 + 1) {
              iVar3 = uVar7 * 0xc;
              iVar1 = FUN_ram_02d63b80(uVar6,*(int *)(param_1 + 0x44) + iVar3);
              if (((iVar1 != 0) || (iVar1 = FUN_ram_02d63a4c(uVar6,1,1), iVar1 != 0)) ||
                 ((iVar1 = FUN_ram_02d63c1c(uVar6,*(int *)(param_1 + 0x44) + iVar3 + 2), iVar1 != 0
                  || (iVar1 = FUN_ram_02d63ad8(uVar6,*(int *)(param_1 + 0x44) + iVar3 + 8),
                     iVar1 != 0)))) goto LAB_ram_02d621b4;
            }
            for (uVar7 = 0; uVar7 < *(ushort *)(param_1 + 0x34); uVar7 = uVar7 + 1) {
              iVar1 = FUN_ram_02d63a4c(uVar6,*(int *)(*(int *)(param_1 + 0x44) + uVar7 * 0xc + 8) +
                                             *(int *)(param_1 + 0x10) * 0x800,0);
              if ((iVar1 != 0) ||
                 (iVar1 = FUN_ram_02d63b80(uVar6,*(int *)(param_1 + 0x44) + uVar7 * 0xc + 4),
                 iVar1 != 0)) goto LAB_ram_02d621b4;
            }
            uVar6 = 0;
            goto LAB_ram_02d621a8;
          }
        }
      }
    }
    else {
      FUN_ram_02e6869e("ID Does Not Match\n");
    }
  }
  goto LAB_ram_02d621be;
LAB_ram_02d621b4:
  uVar6 = *(undefined4 *)(param_1 + 0x44);
LAB_ram_02d621ba:
  FUN_ram_02d73c60(param_1,uVar6);
LAB_ram_02d621be:
  uVar6 = 0xffffffff;
LAB_ram_02d621a8:
  FUN_ram_02d639d4(local_84);
  return uVar6;
}
