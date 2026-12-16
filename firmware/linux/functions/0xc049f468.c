// 功能：poll(2) 系统调用实现：从用户复制 pollfd 数组，按页大小分批（stack 小缓冲/大数组 kmalloc 分页）调用 do_poll 等待，超时或事件到达后把 revents 写回并返回就绪数；处理 EFAULT 与信号。
// 名称：do_sys_poll
// 地址：0xc049f468
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc049f55c) */
/* WARNING: Removing unreachable block (ram,0xc049f626) */
/* WARNING: Removing unreachable block (ram,0xc049f67e) */
/* WARNING: Removing unreachable block (ram,0xc049f686) */
/* WARNING: Removing unreachable block (ram,0xc049f6f8) */
/* WARNING: Removing unreachable block (ram,0xc049f68c) */

uint do_sys_poll(int param_1,int *param_2,uint *param_3)

{
  int **ppiVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_r3;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  int **ppiVar10;
  int **ppiVar11;
  uint uVar12;
  uint uVar13;
  int **ppiStack_3c0;
  uint uStack_3bc;
  uint *puStack_3b8;
  int *piStack_3b4;
  uint uStack_3b0;
  undefined4 uStack_3ac;
  uint uStack_3a8;
  undefined4 uStack_3a4;
  uint *puStack_3a0;
  uint uStack_39c;
  undefined4 *puStack_398;
  int iStack_394;
  int iStack_390;
  int iStack_38c;
  int *apiStack_384 [64];
  int **ppiStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  uint uStack_270;
  undefined4 uStack_26c;

  if (*(int **)(*(int *)(*(int *)(((uint)&ppiStack_3c0 & 0xffffe000) + 0xc) + 0x338) + 0x218) <
      param_2) {
    return 0xffffffea;
  }
  piVar6 = param_2;
  if ((int *)0x1e < param_2) {
    piVar6 = (int *)0x1f;
  }
  ppiVar10 = apiStack_384;
  piVar9 = param_2;
  puStack_3a0 = param_3;
  while( true ) {
    ppiVar10[1] = piVar6;
    *ppiVar10 = (int *)0x0;
    if (piVar6 == (int *)0x0) break;
    uVar13 = param_1 + ((int)param_2 - (int)piVar9) * 8;
    uVar12 = (int)piVar6 * 8;
    ppiVar1 = ppiVar10 + 2;
    uVar4 = *(uint *)(((uint)&ppiStack_3c0 & 0xffffe000) + 8);
    if (!CARRY4(uVar13,uVar12) && uVar13 + uVar12 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      uVar4 = uVar12;
LAB_c049f50e:
      __memzero(ppiVar1,uVar4);
      uVar4 = 0xfffffff2;
      goto joined_r0xc049f51c;
    }
    uVar4 = arm_copy_from_user(ppiVar1,uVar13,uVar12);
    if (uVar4 != 0) {
      ppiVar1 = (int **)((int)ppiVar1 + (uVar12 - uVar4));
      goto LAB_c049f50e;
    }
    piVar9 = (int *)((int)piVar9 - (int)ppiVar10[1]);
    if (piVar9 == (int *)0x0) break;
    piVar6 = (int *)0x1ff;
    if (piVar9 < (int *)0x200) {
      piVar6 = piVar9;
    }
    ppiVar1 = (int **)__kmalloc(((int)piVar6 + 1U) * 8,0x24000c0);
    *ppiVar10 = (int *)ppiVar1;
    if (ppiVar1 == (int **)0x0) {
      uVar4 = 0xfffffff4;
      goto joined_r0xc049f51c;
    }
    ppiVar10 = ppiVar1;
  }
  puStack_398 = &DAT_c0800df0;
  uStack_278 = *(undefined4 *)(((uint)&ppiStack_3c0 & 0xffffe000) + 0xc);
  ppiStack_284 = (int **)(__pollwait + 1);
  uStack_280 = 0xffffffff;
  uStack_274 = 0;
  uStack_270 = 0;
  uStack_27c = 0;
  uStack_26c = 0;
  if (puStack_3a0 == (uint *)0x0) {
    puStack_3b8 = puStack_3a0;
  }
  else {
    if ((puStack_3a0[1] != 0 || *puStack_3a0 != 0) || ((int **)puStack_3a0[2] != (int **)0x0)) {
      puStack_3b8 = (uint *)0x0;
      uStack_3a4 = select_estimate_accuracy(puStack_3a0);
      uStack_3a8 = 1;
      goto LAB_c049f59e;
    }
    ppiStack_284 = (int **)puStack_3a0[2];
    puStack_3b8 = (uint *)0x1;
  }
  uStack_3a8 = (uint)(puStack_3a0 != (uint *)0x0);
  uStack_3a4 = 0;
LAB_c049f59e:
  uStack_3b0 = (uint)&ppiStack_3c0 & 0xffffe000;
  uStack_39c = 1000000000;
  uStack_3ac = 0;
  piStack_3b4 = (int *)0x0;
  iStack_394 = param_1;
  do {
    ppiVar10 = apiStack_384;
    uVar4 = 0;
    do {
      ppiVar1 = ppiVar10 + 2;
      ppiVar11 = ppiVar1 + (int)ppiVar10[1] * 2;
      if (ppiVar1 != ppiVar11) {
        ppiStack_3c0 = ppiVar10;
        do {
          while (-1 < (int)*ppiVar1) {
            uVar13 = __fdget();
            uVar12 = uVar13 & 0xfffffffc;
            if (uVar12 == 0) {
              *(undefined2 *)((int)ppiVar1 + 6) = 0x20;
            }
            else {
              uVar2 = 0x145;
              pcVar8 = *(code **)(*(int *)(uVar12 + 0x14) + 0x20);
              if (pcVar8 != (code *)0x0) {
                uStack_280 = (int)*(short *)(ppiVar1 + 1) | 0x18;
                uStack_3bc = uVar12;
                uVar2 = (*pcVar8)(uVar12,&ppiStack_284);
                uVar12 = uStack_3bc;
              }
              uVar2 = ((int)*(short *)(ppiVar1 + 1) | 0x18U) & uVar2;
              if ((uVar13 & 1) != 0) {
                fput(uVar12);
              }
              *(short *)((int)ppiVar1 + 6) = (short)uVar2;
              if (uVar2 == 0) goto LAB_c049f5da;
            }
            ppiVar1 = ppiVar1 + 2;
            uVar4 = uVar4 + 1;
            ppiStack_284 = (int **)0x0;
            if (ppiVar11 == ppiVar1) goto LAB_c049f652;
          }
          *(undefined2 *)((int)ppiVar1 + 6) = 0;
LAB_c049f5da:
          ppiVar1 = ppiVar1 + 2;
        } while (ppiVar11 != ppiVar1);
LAB_c049f652:
        ppiVar10 = ppiStack_3c0;
      }
      iVar7 = iStack_394;
      ppiVar10 = (int **)*ppiVar10;
    } while (ppiVar10 != (int **)0x0);
    ppiStack_284 = ppiVar10;
    if ((uVar4 == 0) && (uVar4 = uStack_270, **(int **)(*(int *)(uStack_3b0 + 0xc) + 4) << 0x1f < 0)
       ) {
      uVar4 = 0xfffffffc;
LAB_c049f710:
      poll_freewait(&ppiStack_284);
      ppiVar10 = apiStack_384;
      do {
        piVar6 = ppiVar10[1];
        if (0 < (int)piVar6) {
          iVar5 = 0;
          do {
            iVar3 = __put_user_2(iVar7 + 6,*(int *)(((uint)&ppiStack_3c0 & 0xffffe000) + 8) + -1,
                                 *(undefined2 *)((int)ppiVar10 + iVar5 * 8 + 0xe));
            iVar5 = extraout_r3 + 1;
            iVar7 = iVar7 + 8;
            if (iVar3 != 0) {
              uVar4 = 0xfffffff2;
              goto joined_r0xc049f51c;
            }
          } while (iVar5 < (int)piVar6);
        }
        ppiVar10 = (int **)*ppiVar10;
      } while (ppiVar10 != (int **)0x0);
joined_r0xc049f51c:
      while (apiStack_384[0] != (int *)0x0) {
        iVar7 = *apiStack_384[0];
        kfree(apiStack_384[0]);
        apiStack_384[0] = (int *)iVar7;
      }
      return uVar4;
    }
    puStack_3b8 = (uint *)((uint)puStack_3b8 | uVar4);
    if (puStack_3b8 != (uint *)0x0) goto LAB_c049f710;
    uVar4 = uStack_3a8;
    if (piStack_3b4 != (int *)0x0) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      uVar4 = *puStack_3a0;
      uVar12 = puStack_3a0[1];
      if ((int)((2 - uVar12) - (uint)(0x25c17d03 < uVar4)) < 0 ==
          (SBORROW4(2,uVar12) != SBORROW4(2 - uVar12,(uint)(0x25c17d03 < uVar4)))) {
        uVar13 = (uint)((ulonglong)uVar4 * (ulonglong)uStack_39c);
        iStack_390 = uVar13 + puStack_3a0[2];
        iStack_38c = uStack_39c * uVar12 + (int)((ulonglong)uVar4 * (ulonglong)uStack_39c >> 0x20) +
                     (uint)CARRY4(uVar13,puStack_3a0[2]);
      }
      else {
        iStack_390 = -1;
        iStack_38c = 0x7fffffff;
      }
      piStack_3b4 = &iStack_390;
    }
    iVar7 = poll_schedule_timeout(&ppiStack_284,1,piStack_3b4,uStack_3a4);
    puStack_3b8 = (uint *)(uint)(iVar7 == 0);
  } while( true );
}
