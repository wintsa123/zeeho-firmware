// 功能：FUSE 目录读取：构造 READDIR/READDIRPLUS 请求并从守护进程读回目录项缓冲，解析条目、按 nodeid 查找或创建 inode、实例化 dentry 并更新属性与超时，处理白名单 forget，最后把目录项填入用户缓冲并维护文件位置。
// 名称：fuse_readdir
// 地址：0xc04e1b88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fuse_readdir(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint *__s;
  int iVar16;
  uint uVar17;
  ushort *puVar18;
  uint uVar19;
  size_t __n;
  uint *puVar20;
  int iVar21;
  bool bVar22;
  char cVar23;
  byte in_Q;
  uint in_cpsr;
  uint uVar24;
  undefined8 uVar25;
  uint uStack_70;
  undefined4 *******pppppppuStack_40;
  undefined4 *******pppppppuStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;

  iVar21 = *(int *)(param_1 + 0x10);
  iVar16 = *(int *)(*(int *)(iVar21 + 0x1c) + 600);
  iVar3 = is_bad_inode(iVar21);
  if (iVar3 != 0) {
    return 0xfffffffb;
  }
  uVar4 = fuse_get_req(iVar16,1);
  if (0xfffff000 < uVar4) {
    return uVar4;
  }
  iVar3 = __alloc_pages_nodemask(0x24000c0,0,&DAT_c0834478,0);
  if (iVar3 == 0) {
    fuse_put_request(iVar16,uVar4);
    return 0xfffffff4;
  }
  uVar12 = (uint)*(byte *)(*(int *)(*(int *)(iVar21 + 0x1c) + 600) + 0xb3);
  if ((int)(uVar12 << 0x1a) < 0) {
    uVar24 = in_cpsr;
    if ((int)(uVar12 << 0x19) < 0) {
      disableIRQinterrupts();
      uVar12 = *(uint *)(iVar21 + 0x184);
      *(uint *)(iVar21 + 0x184) = uVar12 & 0xfffffffe;
      uVar24 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      if ((int)(uVar12 << 0x1f) < 0) goto LAB_c04e1d48;
      iVar10 = param_2[2];
      iVar13 = param_2[3];
      *(undefined4 *)(uVar4 + 0xf8) = 1;
      *(byte *)(uVar4 + 0x80) = *(byte *)(uVar4 + 0x80) | 2;
      **(int **)(uVar4 + 0xe0) = iVar3;
      **(undefined4 **)(uVar4 + 0xe4) = 0x1000;
      if (iVar13 != 0 || iVar10 != 0) goto LAB_c04e1c3e;
    }
    else {
LAB_c04e1d48:
      *(byte *)(uVar4 + 0x80) = *(byte *)(uVar4 + 0x80) | 2;
      *(undefined4 *)(uVar4 + 0xf8) = 1;
      **(int **)(uVar4 + 0xe0) = iVar3;
      **(undefined4 **)(uVar4 + 0xe4) = 0x1000;
    }
    uVar11 = *(undefined4 *)(iVar16 + 0x230);
    uVar14 = *(undefined4 *)(iVar16 + 0x234);
    fuse_read_fill(uVar4,param_1,param_2[2],param_2[3],0x1000,0x2c);
    uVar5 = fuse_lock_inode(iVar21);
    fuse_request_send(iVar16,uVar4);
    fuse_unlock_inode(iVar21,uVar5);
    uStack_70 = *(uint *)(uVar4 + 0x74);
    uVar12 = *(uint *)(uVar4 + 0x88);
    fuse_put_request(iVar16,uVar4);
    if (uStack_70 != 0) goto LAB_c04e1d22;
    if (0x97 < uVar12) {
      bVar22 = false;
      puVar20 = (uint *)((iVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000);
      while( true ) {
        uVar17 = puVar20[0x24];
        uVar4 = uVar17 + 0x9f & 0xfffffff8;
        if (0x3ff < uVar17 - 1) break;
        if (uVar12 < uVar4) goto LAB_c04e1f60;
        __s = puVar20 + 0x26;
        pvVar6 = memchr(__s,0x2f,uVar17);
        if (pvVar6 != (void *)0x0) break;
        if (!bVar22) {
          iVar16 = (*(code *)*param_2)(param_2,__s,uVar17,(code *)*param_2,param_2[2],param_2[3],
                                       puVar20[0x20],puVar20[0x21],puVar20[0x25]);
          bVar22 = iVar16 != 0;
          if (!bVar22) {
            uVar17 = puVar20[0x23];
            param_2[2] = puVar20[0x22];
            param_2[3] = uVar17;
          }
          uVar17 = puVar20[0x24];
        }
        uVar12 = uVar12 - uVar4;
        iVar10 = *(int *)(param_1 + 0xc);
        uStack_38 = 0;
        uStack_2c = 0;
        pppppppuStack_40 = &pppppppuStack_40;
        iVar16 = *(int *)(iVar10 + 0x28);
        pppppppuStack_3c = pppppppuStack_40;
        uStack_34 = uVar17;
        puStack_30 = __s;
        if ((*puVar20 != 0 || puVar20[1] != 0) &&
           ((uVar9 = (uint)(byte)puVar20[0x26], uVar9 != 0x2e ||
            ((uVar17 != 1 &&
             (uVar9 = (uint)*(byte *)((int)puVar20 + 0x99), uVar9 != 0x2e || uVar17 != 2)))))) {
          if (puVar20[1] != 0 || 1 < *puVar20) {
            puVar15 = puVar20 + 10;
            uVar25 = fuse_invalid_attr(puVar15);
            uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
            if ((int)uVar25 == 0) {
              iVar13 = *(int *)(*(int *)(iVar16 + 0x1c) + 600);
              uStack_38 = full_name_hash(iVar10,__s,uVar17);
              piVar7 = (int *)d_lookup(iVar10,&uStack_38);
              if (piVar7 == (int *)0x0) goto LAB_c04e1f02;
              do {
                if (*piVar7 << 3 < 0) {
                  uVar17 = *puVar20;
                  uVar9 = puVar20[1];
                  uVar5 = *(undefined4 *)(iVar16 + 0x1c);
                  uVar19 = puVar20[2];
                  uVar25 = entry_attr_timeout(puVar20);
                  puVar18 = (ushort *)
                            fuse_iget(uVar5,puVar15,uVar17,uVar9,uVar19,puVar15,uVar25,uVar11,uVar14
                                     );
                  if (puVar18 == (ushort *)0x0) {
                    puVar18 = (ushort *)&DAT_fffffff4;
                  }
                  piVar8 = (int *)d_splice_alias(puVar18,piVar7);
                  iVar16 = *piVar7 << 3;
                  if (iVar16 < 0) {
                    __d_lookup_done(piVar7);
                    iVar16 = extraout_r1_00;
                  }
                  if (piVar8 != (int *)0x0) {
                    dput(piVar7);
                    iVar16 = extraout_r1;
                    piVar7 = piVar8;
                  }
                  uVar25 = CONCAT44(iVar16,piVar7);
                  cVar23 = SCARRY4((int)piVar7,0x1000);
                  if (piVar7 < (int *)0xfffff001) {
LAB_c04e1fd0:
                    bVar1 = *(byte *)(iVar13 + 0xb3);
                    iVar16 = (uint)bVar1 << 0x19;
                    if (iVar16 < 0) {
                      iVar16 = (uint)(byte)((iVar16 == 0) << 3 | 0x10U | ((bVar1 & 0x80) != 0) << 2
                                            | cVar23 << 1 | in_Q) << 0x1b;
                      disableIRQinterrupts();
                      *(uint *)(puVar18 + 0xc2) = *(uint *)(puVar18 + 0xc2) | 2;
                      in_Q = (uVar24 >> 0x1b & 1) != 0;
                      uVar24 = uVar24 & 0xffffff00;
                    }
                    fuse_change_entry_timeout(piVar7,puVar20,iVar16);
                    dput(piVar7);
                    goto LAB_c04e1f20;
                  }
                  break;
                }
                puVar18 = (ushort *)piVar7[10];
                if (((puVar18 != (ushort *)0x0) &&
                    (*(uint *)(puVar18 + 0x96) == puVar20[1] &&
                     *(uint *)(puVar18 + 0x94) == *puVar20)) &&
                   ((((uint)*puVar18 ^ puVar20[0x19]) & 0xf000) == 0)) {
                  iVar16 = is_bad_inode(puVar18);
                  if (iVar16 == 0) {
                    uVar17 = *(uint *)(puVar18 + 0x98);
                    cVar23 = SCARRY4(uVar17,1);
                    *(uint *)(puVar18 + 0x98) = uVar17 + 1;
                    *(uint *)(puVar18 + 0x9a) =
                         *(int *)(puVar18 + 0x9a) + (uint)(0xfffffffe < uVar17);
                    forget_all_cached_acls(puVar18);
                    uVar25 = entry_attr_timeout(puVar20);
                    fuse_change_attributes
                              (puVar18,puVar15,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar11,
                               uVar14);
                    goto LAB_c04e1fd0;
                  }
                  dput(piVar7);
                  uVar9 = extraout_r1_01;
                  goto LAB_c04e1f16;
                }
                d_invalidate(piVar7);
                dput(piVar7);
LAB_c04e1f02:
                uVar25 = d_alloc_parallel(iVar10,&uStack_38,&pppppppuStack_40);
                piVar7 = (int *)uVar25;
              } while (piVar7 < (int *)0xfffff001);
              uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
              if ((int)uVar25 == 0) goto LAB_c04e1f20;
            }
          }
LAB_c04e1f16:
          fuse_force_forget(param_1,uVar9,*puVar20,puVar20[1]);
        }
LAB_c04e1f20:
        if (uVar12 < 0x98) goto LAB_c04e1f60;
        puVar20 = (uint *)((int)puVar20 + uVar4);
      }
LAB_c04e1d1c:
      uStack_70 = 0xfffffffb;
      goto LAB_c04e1d22;
    }
  }
  else {
    *(byte *)(uVar4 + 0x80) = *(byte *)(uVar4 + 0x80) | 2;
    *(undefined4 *)(uVar4 + 0xf8) = 1;
    **(int **)(uVar4 + 0xe0) = iVar3;
    **(undefined4 **)(uVar4 + 0xe4) = 0x1000;
LAB_c04e1c3e:
    fuse_read_fill(uVar4,param_1,param_2[2],param_2[3],0x1000,0x1c);
    uVar5 = fuse_lock_inode(iVar21);
    fuse_request_send(iVar16,uVar4);
    fuse_unlock_inode(iVar21,uVar5);
    uStack_70 = *(uint *)(uVar4 + 0x74);
    uVar12 = *(uint *)(uVar4 + 0x88);
    fuse_put_request(iVar16,uVar4);
    if (uStack_70 != 0) goto LAB_c04e1d22;
    puVar2 = (undefined4 *)((iVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000);
    while (0x17 < uVar12) {
      __n = puVar2[4];
      uVar4 = __n + 0x1f & 0xfffffff8;
      if (0x3ff < __n - 1) goto LAB_c04e1d1c;
      bVar22 = uVar12 < uVar4;
      uVar12 = uVar12 - uVar4;
      if (bVar22) break;
      pvVar6 = memchr(puVar2 + 6,0x2f,__n);
      if (pvVar6 != (void *)0x0) goto LAB_c04e1d1c;
      iVar16 = (*(code *)*param_2)(param_2,puVar2 + 6,__n,(code *)*param_2,param_2[2],param_2[3],
                                   *puVar2,puVar2[1],puVar2[5]);
      if (iVar16 != 0) break;
      uVar5 = puVar2[3];
      param_2[2] = puVar2[2];
      param_2[3] = uVar5;
      puVar2 = (undefined4 *)(uVar4 + (int)puVar2);
    }
  }
LAB_c04e1f60:
  uStack_70 = 0;
LAB_c04e1d22:
  __free_pages(iVar3,0);
  if (-1 < *(int *)(*(int *)(iVar21 + 0x1c) + 0x34) << 0x1f) {
    *(undefined4 *)(iVar21 + 0x140) = 0;
    *(undefined4 *)(iVar21 + 0x144) = 0;
  }
  return uStack_70;
}
