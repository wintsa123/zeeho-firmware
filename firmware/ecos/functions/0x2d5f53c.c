// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02d637fa、FUN_ram_02e6869e，使用字符串 "VIDEO_TS."，并访问全局量 LAB_ram_02d5f88a，根据条件分支处理。
// 名称：FUN_ram_02d5f53c
// 地址：0x2d5f53c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5f53c(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_70;
  undefined1 local_6c;
  char local_68 [12];
  char local_5c [12];
  undefined1 auStack_50 [12];
  undefined1 local_44;

  builtin_strncpy(local_68,"VIDEO_TS.",10);
  local_68[10] = 0;
  local_78 = 0x4f4649;
  local_74 = 0;
  local_70 = 0x505542;
  local_6c = 0;
  builtin_strncpy(local_5c,"VIDEO_TS/",10);
  local_5c[10] = 0;
  pcVar7 = *(char **)(param_1 + 0x54);
  if (*(char **)(param_1 + 0x54) == (char *)0x0) {
    pcVar7 = local_5c;
  }
  FUN_ram_02e6c0e8(auStack_50,pcVar7);
  FUN_ram_02e6c0a2(auStack_50,local_68);
  if (param_2 == 0) {
    puVar8 = &local_78;
  }
  else {
    puVar8 = &local_70;
  }
  FUN_ram_02e6c0a2(auStack_50,puVar8);
  iVar2 = FUN_ram_02d637fa(auStack_50,&local_7c);
  if (iVar2 < 0) {
    FUN_ram_02e6869e("Open %s Failed\n",auStack_50);
    return 0xffffffff;
  }
  iVar2 = FUN_ram_02d63ca6(local_7c,0xc,auStack_50);
  if (iVar2 == 0) {
    local_44 = 0;
    iVar2 = FUN_ram_02d10b50(auStack_50,"DVDVIDEO-VMG");
    if (iVar2 == 0) {
      iVar2 = FUN_ram_02d63a4c(local_7c,0x22,0);
      if ((((((iVar2 == 0) && (iVar2 = FUN_ram_02d63ad8(local_7c,param_1), iVar2 == 0)) &&
            (iVar2 = FUN_ram_02d63a4c(local_7c,0x3e,0), iVar2 == 0)) &&
           (((iVar2 = FUN_ram_02d63b80(local_7c,param_1 + 4), iVar2 == 0 &&
             (iVar2 = FUN_ram_02d63a4c(local_7c,0x84,0), iVar2 == 0)) &&
            ((iVar2 = FUN_ram_02d63ad8(local_7c,param_1 + 8), iVar2 == 0 &&
             ((iVar2 = FUN_ram_02d63a4c(local_7c,0xc4,0), iVar2 == 0 &&
              (iVar2 = FUN_ram_02d63ad8(local_7c,param_1 + 0xc), iVar2 == 0)))))))) &&
          ((iVar2 = FUN_ram_02d63ad8(local_7c,param_1 + 0x10), iVar2 == 0 &&
           (((iVar2 = FUN_ram_02d63ad8(local_7c,param_1 + 0x14), iVar2 == 0 &&
             (iVar2 = FUN_ram_02d63a4c(local_7c,0x100,0), iVar2 == 0)) &&
            (iVar2 = FUN_ram_02d63b80(local_7c,param_1 + 0x40), iVar2 == 0)))))) &&
         (((iVar2 = FUN_ram_02d63b80(local_7c,param_1 + 0x42), iVar2 == 0 &&
           (iVar2 = FUN_ram_02d63ca6(local_7c,8,param_1 + 0x44), iVar2 == 0)) &&
          ((((iVar2 = FUN_ram_02d63a4c(local_7c,0x154,0), iVar2 == 0 &&
             ((iVar2 = FUN_ram_02d63b80(local_7c,param_1 + 0x4c), iVar2 == 0 &&
              (iVar2 = FUN_ram_02d63ca6(local_7c,6,param_1 + 0x4e), uVar9 = local_7c, iVar2 == 0))))
            && (iVar2 = FUN_ram_02d63a4c(local_7c,*(int *)(param_1 + 0xc) << 0xb,0), iVar2 == 0)) &&
           (iVar2 = FUN_ram_02d63b80(uVar9,param_1 + 0x1c), iVar2 == 0)))))) {
        iVar2 = FUN_ram_02d60c64();
        if (iVar2 != 0) {
          *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) >> 1;
        }
        if (*(short *)(param_1 + 0x1c) != 0) {
          iVar2 = FUN_ram_02d63a4c(uVar9,6,1);
          if (iVar2 != 0) goto LAB_ram_02d5f88a;
          uVar3 = FUN_ram_02d73c02(param_1,(uint)*(ushort *)(param_1 + 0x1c) << 3);
          *(undefined4 *)(param_1 + 0x20) = uVar3;
          FUN_ram_02d10b6c(uVar3,0,(uint)*(ushort *)(param_1 + 0x1c) << 3);
          for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x1c); iVar2 = iVar2 + 1) {
            iVar11 = iVar2 * 8;
            iVar4 = FUN_ram_02d63c1c(uVar9,*(int *)(param_1 + 0x20) + iVar11);
            if ((((((iVar4 != 0) ||
                   (iVar4 = FUN_ram_02d63c1c(uVar9,*(int *)(param_1 + 0x20) + iVar11 + 1),
                   iVar4 != 0)) ||
                  (iVar4 = FUN_ram_02d63b80(uVar9,*(int *)(param_1 + 0x20) + iVar11 + 2), iVar4 != 0
                  )) || ((iVar4 = FUN_ram_02d63b80(uVar9,*(int *)(param_1 + 0x20) + iVar11 + 4),
                         iVar4 != 0 ||
                         (iVar4 = FUN_ram_02d63c1c(uVar9,*(int *)(param_1 + 0x20) + iVar11 + 6),
                         iVar4 != 0)))) ||
                (iVar4 = FUN_ram_02d63c1c(uVar9,*(int *)(param_1 + 0x20) + iVar11 + 7), iVar4 != 0))
               || (iVar4 = FUN_ram_02d63a4c(uVar9,4,1), iVar4 != 0)) {
              uVar9 = *(undefined4 *)(param_1 + 0x20);
              goto LAB_ram_02d5fade;
            }
          }
        }
        uVar9 = local_7c;
        if (*(int *)(param_1 + 0x10) != 0) {
          iVar2 = FUN_ram_02d63a4c(local_7c,*(int *)(param_1 + 0x10) << 0xb,0);
          if (((iVar2 != 0) || (iVar2 = FUN_ram_02d63b80(uVar9,param_1 + 0x24), iVar2 != 0)) ||
             ((iVar2 = FUN_ram_02d63a4c(uVar9,6,1), iVar2 != 0 || (*(ushort *)(param_1 + 0x24) == 0)
              ))) goto LAB_ram_02d5f88a;
          uVar3 = FUN_ram_02d73c02(param_1,(uint)*(ushort *)(param_1 + 0x24) * 0xc);
          *(undefined4 *)(param_1 + 0x28) = uVar3;
          FUN_ram_02d10b6c(uVar3,0,(uint)*(ushort *)(param_1 + 0x24) * 0xc);
          for (uVar10 = 0; uVar10 < *(ushort *)(param_1 + 0x24); uVar10 = uVar10 + 1) {
            iVar4 = uVar10 * 0xc;
            iVar2 = FUN_ram_02d63b80(uVar9,*(int *)(param_1 + 0x28) + iVar4);
            if ((((iVar2 != 0) || (iVar2 = FUN_ram_02d63a4c(uVar9,1,1), iVar2 != 0)) ||
                (iVar2 = FUN_ram_02d63c1c(uVar9,*(int *)(param_1 + 0x28) + iVar4 + 2), iVar2 != 0))
               || (iVar2 = FUN_ram_02d63ad8(uVar9,*(int *)(param_1 + 0x28) + iVar4 + 8), iVar2 != 0)
               ) goto LAB_ram_02d5fae6;
          }
          for (uVar10 = 0; uVar10 < *(ushort *)(param_1 + 0x24); uVar10 = uVar10 + 1) {
            iVar2 = FUN_ram_02d63a4c(uVar9,*(int *)(*(int *)(param_1 + 0x28) + uVar10 * 0xc + 8) +
                                           *(int *)(param_1 + 0x10) * 0x800,0);
            if ((iVar2 != 0) ||
               (iVar2 = FUN_ram_02d63b80(uVar9,*(int *)(param_1 + 0x28) + uVar10 * 0xc + 4),
               iVar2 != 0)) goto LAB_ram_02d5fae6;
          }
        }
        uVar9 = local_7c;
        if (*(int *)(param_1 + 0x14) == 0) {
LAB_ram_02d5f97e:
          uVar9 = 0;
          goto LAB_ram_02d5f88c;
        }
        iVar2 = FUN_ram_02d63a4c(local_7c,*(int *)(param_1 + 0x14) << 0xb,0);
        if ((iVar2 == 0) && (iVar2 = FUN_ram_02d63b80(uVar9,param_1 + 0x38), iVar2 == 0)) {
          uVar3 = FUN_ram_02d73c02(param_1,(uint)*(ushort *)(param_1 + 0x38) * 0x44);
          *(undefined4 *)(param_1 + 0x3c) = uVar3;
          FUN_ram_02d10b6c(uVar3,0,(uint)*(ushort *)(param_1 + 0x38) * 0x44);
          iVar2 = FUN_ram_02d63a4c(uVar9,6,1);
          if (iVar2 == 0) {
            for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x38); iVar2 = iVar2 + 1) {
              iVar4 = FUN_ram_02d63b80(uVar9,*(int *)(param_1 + 0x3c) + iVar2 * 0x44);
              if ((((iVar4 != 0) || (iVar4 = FUN_ram_02d63a4c(uVar9,2,1), iVar4 != 0)) ||
                  (iVar4 = FUN_ram_02d63b80(uVar9,*(int *)(param_1 + 0x3c) + iVar2 * 0x44 + 2),
                  iVar4 != 0)) || (iVar4 = FUN_ram_02d63a4c(uVar9,2,1), iVar4 != 0))
              goto LAB_ram_02d5faee;
            }
            iVar2 = 0;
LAB_ram_02d5fa3e:
            if (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x38)) {
              iVar11 = iVar2 * 0x44;
              iVar4 = FUN_ram_02d63a4c(uVar9,(uint)*(ushort *)
                                                    (*(int *)(param_1 + 0x3c) + iVar11 + 2) +
                                             *(int *)(param_1 + 0x14) * 0x800,0);
              if (iVar4 == 0) goto code_r0x02d5fa66;
LAB_ram_02d5faf6:
              for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x38); iVar2 = iVar2 + 1) {
                iVar4 = 7;
                do {
                  if (*(int *)(*(int *)(param_1 + 0x3c) + iVar4 * 8 + iVar2 * 0x44 + 8) != 0) {
                    FUN_ram_02d73c60(param_1);
                  }
                  iVar4 = iVar4 + -1;
                } while (iVar4 != -1);
              }
              goto LAB_ram_02d5faee;
            }
            goto LAB_ram_02d5f97e;
          }
LAB_ram_02d5faee:
          uVar9 = *(undefined4 *)(param_1 + 0x3c);
          goto LAB_ram_02d5fade;
        }
      }
    }
    else {
      FUN_ram_02e6869e("ID Does Not Match\n");
    }
  }
LAB_ram_02d5f88a:
  uVar9 = 0xffffffff;
LAB_ram_02d5f88c:
  FUN_ram_02d639d4(local_7c);
  return uVar9;
LAB_ram_02d5fae6:
  uVar9 = *(undefined4 *)(param_1 + 0x28);
LAB_ram_02d5fade:
  FUN_ram_02d73c60(param_1,uVar9);
  goto LAB_ram_02d5f88a;
code_r0x02d5fa66:
  iVar4 = 7;
  do {
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar12 = iVar4 * 8;
    uVar3 = FUN_ram_02d73c02(param_1,(uint)*(ushort *)(param_1 + 4) << 1);
    uVar1 = *(ushort *)(param_1 + 4);
    *(undefined4 *)(iVar5 + iVar11 + iVar12 + 8) = uVar3;
    FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar12 + iVar11 + 8),0,
                     (uint)uVar1 << 1);
    iVar5 = FUN_ram_02d63b80(uVar9,*(int *)(param_1 + 0x3c) + iVar11 + iVar12 + 4);
    if (iVar5 != 0) goto LAB_ram_02d5faf6;
    for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(param_1 + 4); iVar5 = iVar5 + 1) {
      iVar6 = FUN_ram_02d63b80(uVar9,*(int *)(*(int *)(param_1 + 0x3c) + iVar12 + iVar11 + 8) +
                                     iVar5 * 2);
      if (iVar6 != 0) goto LAB_ram_02d5faf6;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != -1);
  iVar2 = iVar2 + 1;
  goto LAB_ram_02d5fa3e;
}
