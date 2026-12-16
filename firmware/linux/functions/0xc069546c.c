// 功能：unix 流套接字接收主逻辑：持锁遍历接收队列拷贝数据、处理 SCM/peek/非阻塞与等待。
// 名称：unix_stream_read_generic
// 地址：0xc069546c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint unix_stream_read_generic(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 **appuStack_88 [2];
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  iStack_6c = param_1[1];
  uVar8 = param_1[5];
  iVar13 = *(int *)(iStack_6c + 0x14);
  if (*(char *)(iVar13 + 0x12) != '\x01') {
    return 0xffffffea;
  }
  uStack_68 = uVar8 & 1;
  if (uStack_68 != 0) {
    return 0xffffffa1;
  }
  uVar14 = param_1[4];
  uStack_70 = uVar14;
  if ((-1 < (int)(uVar8 << 0x17)) &&
     (uStack_70 = *(uint *)(iVar13 + 0x114), (int)uVar14 <= (int)*(uint *)(iVar13 + 0x114))) {
    uStack_70 = uVar14;
  }
  if (uStack_70 == 0) {
    uStack_70 = 1;
  }
  if ((uVar8 & 0x40) == 0) {
    iStack_5c = *(int *)(iVar13 + 0x14c);
  }
  else {
    iStack_5c = 0;
  }
  iStack_60 = param_2;
  iStack_58 = iVar13 + 0x1d4;
  __memzero(&piStack_50,0x14);
  mutex_lock(iVar13 + 0x1d4);
  uStack_74 = uVar8 & 2;
  if (uStack_74 == 0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9 = (undefined4 *)(*(uint *)(iVar13 + 0x198) & ~((int)*(uint *)(iVar13 + 0x198) >> 0x1f));
  }
  uStack_78 = *(uint *)(iVar13 + 0x50) & 1;
  if (uStack_78 == 0) {
    piVar11 = (int *)(iVar13 + 0x7c);
    uStack_54 = (uint)appuStack_88 & 0xffffe000;
    uVar8 = 0;
LAB_c0695510:
    piVar10 = *(int **)(iVar13 + 0x7c);
    uStack_64 = (uint)(piVar10 != piVar11);
    if (piVar10 == (int *)0x0) {
      uStack_64 = 0;
    }
    uVar7 = uVar8;
    if (uStack_64 != 0) {
      while( true ) {
        iVar12 = piVar10[0x15];
        iVar4 = piVar10[10];
        piVar5 = piVar10;
        uVar8 = uVar7;
        if ((undefined4 *)(iVar12 - iVar4) <= puVar9) {
          do {
            piVar10 = (int *)*piVar5;
            puVar9 = (undefined4 *)((int)puVar9 + (iVar4 - iVar12));
            if (piVar10 == piVar11 || piVar10 == (int *)0x0) goto LAB_c069573a;
            iVar12 = piVar10[0x15];
            iVar4 = piVar10[10];
            piVar5 = piVar10;
          } while ((undefined4 *)(iVar12 - iVar4) <= puVar9);
        }
        if (uStack_78 == 0) {
          if (*(int *)(iStack_6c + 8) << 0x1c < 0) {
            piStack_50 = (int *)piVar10[6];
            puStack_80 = (undefined4 *)piVar10[7];
            iVar12 = piVar10[8];
            if (piStack_50 != (int *)0x0) {
              HintPreloadData(piStack_50);
              do {
                ExclusiveAccess(piStack_50);
                bVar1 = (bool)hasExclusiveAccess(piStack_50);
              } while (!bVar1);
              *piStack_50 = *piStack_50 + 1;
            }
            uStack_78 = uStack_64;
            puStack_48 = (undefined4 *)pid_vnr();
            puStack_44 = puStack_80;
            iStack_40 = iVar12;
          }
        }
        else {
          if ((int *)piVar10[6] != piStack_50) goto LAB_c069555e;
          if ((undefined4 *)piVar10[7] != puStack_44) goto LAB_c069555e;
          if (piVar10[8] != iStack_40) goto LAB_c069555e;
        }
        piVar5 = (int *)param_1[2];
        if (((piVar5 != (int *)0x0) && (*piVar5 != 0)) &&
           (iVar12 = *(int *)(piVar10[4] + 0x1c8), iVar12 != 0)) {
          __n = *(size_t *)(iVar12 + 4);
          piVar5[1] = __n;
          mmiocpy((void *)*piVar5,(void *)(iVar12 + 0xc),__n);
        }
        piVar5 = piVar10 + 0x2c;
        HintPreloadData(piVar5);
        uVar3 = (piVar10[0x15] - (int)puVar9) - piVar10[10];
        if (uVar14 <= uVar3) {
          uVar3 = uVar14;
        }
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        iVar12 = (*(code *)*param_1)(piVar10,puVar9,uVar3,param_1);
        puStack_80 = (undefined4 *)piVar10[0x15];
        puStack_7c = (undefined4 *)piVar10[10];
        consume_skb(piVar10);
        if (iVar12 < 0) {
          if (uVar7 == 0) {
            uVar8 = 0xfffffff2;
            uStack_68 = uVar7;
          }
          goto LAB_c069555e;
        }
        uVar8 = uVar7 + iVar12;
        uVar14 = uVar14 - iVar12;
        if (puStack_80 == puStack_7c) goto LAB_c069555e;
        if (uStack_74 == 0) break;
        if (piVar10[9] == 0) {
          iVar4 = *(int *)(iVar13 + 0x198);
          if (-1 < iVar4) goto LAB_c06956d0;
        }
        else {
          iStack_4c = scm_fp_dup();
          iVar4 = *(int *)(iVar13 + 0x198);
          if (-1 < iVar4) {
LAB_c06956d0:
            *(int *)(iVar13 + 0x198) = iVar4 + iVar12 & ~(iVar4 + iVar12 >> 0x1f);
          }
          if (piVar10[9] != 0) goto LAB_c069555e;
        }
        piVar10 = (int *)*piVar10;
        if (piVar11 == piVar10 || piVar10 == (int *)0x0) goto LAB_c06956f8;
        puVar9 = (undefined4 *)0x0;
        uVar7 = uVar8;
      }
      piVar10[10] = piVar10[10] + iVar12;
      if (-1 < *(int *)(iVar13 + 0x198)) {
        uVar7 = *(int *)(iVar13 + 0x198) - iVar12;
        *(uint *)(iVar13 + 0x198) = uVar7 & ~((int)uVar7 >> 0x1f);
      }
      if (piVar10[9] != 0) {
        unix_detach_fds(&piStack_50,piVar10);
      }
      if (piVar10[0x15] != piVar10[10]) {
LAB_c0695924:
        uStack_68 = 0;
        goto LAB_c069555e;
      }
      skb_unlink(piVar10,piVar11);
      consume_skb(piVar10);
      if (iStack_4c != 0 || uVar14 == 0) goto LAB_c0695924;
      goto LAB_c0695878;
    }
    piVar5 = (int *)0x0;
    iVar12 = 0;
LAB_c069573a:
    *(undefined1 *)(iVar13 + 0x1fc) = 0;
    if ((int)uStack_70 <= (int)uVar8) goto LAB_c06956f8;
    if (*(int *)(iVar13 + 300) != 0) {
      piVar10 = (int *)(iVar13 + 300);
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        iVar4 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = 0;
      if (iVar4 != 0) {
        uStack_68 = -iVar4;
        goto LAB_c06956f8;
      }
    }
    puVar6 = (undefined4 *)(*(byte *)(iVar13 + 0x17e) & 1);
    if ((*(byte *)(iVar13 + 0x17e) & 1) != 0) goto LAB_c06956f8;
    puStack_80 = puVar6;
    if (iStack_5c != 0) {
      mutex_unlock(iStack_58);
      uVar7 = uStack_54;
      puStack_38 = *(undefined4 **)(uStack_54 + 0xc);
      puStack_3c = puStack_80;
      iStack_34 = -0x3fbc5d07;
      pppppppuStack_30 = &pppppppuStack_30;
      iVar4 = iStack_5c;
      puStack_80 = puVar9;
      puStack_7c = param_1;
      pppppppuStack_2c = pppppppuStack_30;
      do {
        prepare_to_wait(*(undefined4 *)(iVar13 + 0xb4),&puStack_3c,1);
        if (piVar11 == *(int **)(iVar13 + 0x80)) {
          if (piVar5 != (int *)0x0) goto LAB_c0695852;
        }
        else if ((piVar5 != *(int **)(iVar13 + 0x80)) ||
                ((piVar5 != (int *)0x0 && (iVar12 != piVar5[0x15])))) goto LAB_c0695852;
        if ((*(int *)(iVar13 + 300) != 0) ||
           ((((int)((uint)*(byte *)(iVar13 + 0x17e) << 0x1f) < 0 ||
             (**(int **)(*(int *)(uVar7 + 0xc) + 4) << 0x1f < 0)) || (iVar4 == 0))))
        goto LAB_c0695852;
        if (*(int *)(iVar13 + 0x50) << 0xe < 0) {
          disableIRQinterrupts();
          *(uint *)(*(int *)(iVar13 + 0xb4) + 0xc) = *(uint *)(*(int *)(iVar13 + 0xb4) + 0xc) | 2;
        }
        if (iStack_60 == 0) {
          iVar4 = schedule_timeout(iVar4);
        }
        else {
          *(uint *)(*(int *)(uVar7 + 0xc) + 0xc) =
               *(uint *)(*(int *)(uVar7 + 0xc) + 0xc) | 0x40000000;
          iVar4 = schedule_timeout(iVar4);
          *(uint *)(*(int *)(uVar7 + 0xc) + 0xc) =
               *(uint *)(*(int *)(uVar7 + 0xc) + 0xc) & 0xbfffffff;
          if ((_DAT_c083fdc0 != 0) &&
             (iVar2 = freezing_slow_path(*(undefined4 *)(uVar7 + 0xc)), iVar2 != 0)) {
            __refrigerator(0);
          }
        }
        if (*(int *)(iVar13 + 0x50) << 0x1f < 0) goto LAB_c0695852;
        if (*(int *)(iVar13 + 0x50) << 0xe < 0) {
          disableIRQinterrupts();
          *(uint *)(*(int *)(iVar13 + 0xb4) + 0xc) =
               *(uint *)(*(int *)(iVar13 + 0xb4) + 0xc) & 0xfffffffd;
        }
      } while( true );
    }
    uStack_68 = 0xfffffff5;
LAB_c069555e:
    mutex_unlock(iStack_58);
    iVar13 = param_1[2];
    goto joined_r0xc069556a;
  }
  uVar8 = 0;
  uStack_68 = 0xffffff98;
LAB_c06956f8:
  mutex_unlock(iStack_58);
  iVar13 = param_1[2];
joined_r0xc069556a:
  if (iVar13 == 0) {
    put_pid(piStack_50);
  }
  else {
    if (*(int *)(iVar13 + 0x20) != 0) {
      if (*(int *)(iStack_6c + 8) << 0x1c < 0) {
        appuStack_88[0] = &puStack_3c;
        puStack_38 = puStack_44;
        if (puStack_44 == (undefined4 *)0xffffffff) {
          puStack_38 = (undefined4 *)0xfffe;
        }
        iStack_34 = iStack_40;
        if (iStack_40 == -1) {
          iStack_34 = 0xfffe;
        }
        puStack_3c = puStack_48;
        put_cmsg(iVar13,1,2,0xc);
      }
      put_pid(piStack_50);
      piStack_50 = (int *)0x0;
      if (iStack_4c != 0) {
        scm_detach_fds(iVar13,&piStack_50);
      }
      goto LAB_c06955cc;
    }
    if ((*(int *)(iStack_6c + 8) << 0x1c < 0) || (iStack_4c != 0)) {
      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) | 8;
    }
LAB_c06958a0:
    put_pid(piStack_50);
  }
  if (iStack_4c != 0) {
    piStack_50 = (int *)0x0;
    __scm_destroy(&piStack_50);
  }
LAB_c06955cc:
  if (uVar8 == 0) {
    uVar8 = uStack_68;
  }
  return uVar8;
LAB_c0695852:
  param_1 = puStack_7c;
  puVar9 = puStack_80;
  iStack_5c = iVar4;
  finish_wait(*(undefined4 *)(iVar13 + 0xb4),&puStack_3c);
  if (**(int **)(*(int *)(uStack_54 + 0xc) + 4) << 0x1f < 0) {
    uStack_68 = 0xfffffe00;
    if (iStack_5c != 0x7fffffff) {
      uStack_68 = 0xfffffffc;
    }
    goto LAB_c06958a0;
  }
  mutex_lock(iStack_58);
LAB_c0695878:
  if (*(int *)(iVar13 + 0x50) << 0x1f < 0) goto code_r0xc0695882;
  goto LAB_c0695510;
code_r0xc0695882:
  uStack_68 = 0xffffff98;
  goto LAB_c06956f8;
}
