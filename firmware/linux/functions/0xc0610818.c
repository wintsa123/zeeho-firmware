// 功能：binder 延迟工作线程主函数：循环取出全局 proc 工作节点，按 pending 位执行 put_files、flush、释放线程/ref/buffer/proc 等清理，并唤醒相关等待者。
// 名称：binder_deferred_func
// 地址：0xc0610818
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0610c06) */
/* WARNING: Removing unreachable block (ram,0xc0610bf2) */
/* WARNING: Removing unreachable block (ram,0xc0610a28) */
/* WARNING: Removing unreachable block (ram,0xc0610bb6) */
/* WARNING: Removing unreachable block (ram,0xc0610bc8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void binder_deferred_func(void)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iStack_3c;

  do {
    mutex_lock(&DAT_c082de28);
    mutex_lock(&DAT_c082de0c);
    piVar7 = _DAT_c084bc90;
    if (_DAT_c084bc90 == (int *)0x0) {
      mutex_unlock(&DAT_c082de0c);
      mutex_unlock(&DAT_c082de28);
      return;
    }
    piVar9 = _DAT_c084bc90 + -0xe;
    piVar5 = (int *)_DAT_c084bc90[1];
    if (piVar5 != (int *)0x0) {
      iVar3 = *_DAT_c084bc90;
      *piVar5 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar5;
      }
      *piVar7 = 0;
      piVar7[1] = 0;
    }
    uVar8 = piVar7[2];
    piVar7[2] = 0;
    mutex_unlock(&DAT_c082de0c);
    if ((uVar8 & 1) == 0) {
      iStack_3c = 0;
    }
    else {
      mutex_lock(piVar7 + -3);
      iStack_3c = piVar7[-4];
      if (iStack_3c != 0) {
        piVar7[-4] = 0;
      }
      mutex_unlock(piVar7 + -3);
    }
    if ((int)(uVar8 << 0x1e) < 0) {
      for (iVar3 = rb_first(piVar7 + -0xc); iVar3 != 0; iVar3 = rb_next(iVar3)) {
        while (uVar6 = *(uint *)(iVar3 + 0x10), *(uint *)(iVar3 + 0x10) = uVar6 | 0x20,
              -1 < (int)(uVar6 << 0x1b)) {
          iVar3 = rb_next(iVar3);
          if (iVar3 == 0) goto LAB_c06108d2;
        }
        __wake_up(iVar3 + 0x28,1,1,0);
      }
LAB_c06108d2:
      __wake_up(piVar7 + 0xf,1,0);
    }
    if ((uVar8 & 4) != 0) {
      if ((piVar7[-7] != 0) || (piVar7[-4] != 0)) {
LAB_c0610b96:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0610b96);
        (*pcVar1)();
      }
      iVar3 = piVar7[-0xe];
      piVar5 = (int *)piVar7[-0xd];
      *piVar5 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar5;
      }
      iVar3 = _DAT_c084bd5c;
      piVar7[-0xe] = 0x100;
      piVar7[-0xd] = 0x200;
      if ((iVar3 != 0) && (piVar9 == *(int **)(iVar3 + 0x1c))) {
        _DAT_c084bd5c = 0;
      }
      while (iVar3 = rb_first(piVar7 + -0xc), iVar3 != 0) {
        binder_free_thread(piVar9,iVar3 + -4);
      }
      while (piVar5 = (int *)rb_first(piVar7 + -0xb), piVar5 != (int *)0x0) {
        rb_erase(piVar5,piVar7 + -0xb);
        iVar3 = piVar5[-3];
        piVar4 = (int *)piVar5[-2];
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        piVar5[-3] = (int)(piVar5 + -3);
        piVar5[-2] = (int)(piVar5 + -3);
        binder_release_work(piVar5 + 0xb);
        if (piVar5[4] == 0) {
          kfree(piVar5 + -4);
          _DAT_c084bd44 = _DAT_c084bd44 + 1;
        }
        else {
          piVar5[3] = 0;
          piVar5[7] = 0;
          *piVar5 = (int)_DAT_c084bd6c;
          piVar5[6] = 0;
          if (_DAT_c084bd6c != (int *)0x0) {
            _DAT_c084bd6c[1] = (int)piVar5;
          }
          piVar4 = (int *)piVar5[4];
          _DAT_c084bd6c = piVar5;
          piVar5[1] = (int)&DAT_c084bd6c;
          for (; (piVar4 != (int *)0x0 && (piVar4 != (int *)0x1c)); piVar4 = (int *)*piVar4) {
            piVar5 = (int *)piVar4[7];
            if (piVar5 != (int *)0x0) {
              if (piVar5 != (int *)*piVar5) goto LAB_c0610b96;
              piVar5[2] = 4;
              iVar3 = piVar4[2];
              piVar5 = (int *)piVar4[7];
              puVar10 = *(undefined4 **)(iVar3 + 0x70);
              *(int **)(iVar3 + 0x70) = piVar5;
              *piVar5 = iVar3 + 0x6c;
              piVar5[1] = (int)puVar10;
              *puVar10 = piVar5;
              __wake_up(piVar4[2] + 0x74,1,1,0);
            }
          }
        }
      }
      while (iVar3 = rb_first(piVar7 + -10), iVar3 != 0) {
        binder_delete_ref(iVar3 + -4);
      }
      binder_release_work(piVar7 + 0xd);
      binder_release_work(piVar7 + 0x42);
      while (iVar3 = rb_first(piVar7 + 8), iVar3 != 0) {
        puVar10 = *(undefined4 **)(iVar3 + 0x10);
        if (puVar10 != (undefined4 *)0x0) {
          puVar10[10] = 0;
          *(undefined4 *)(iVar3 + 0x10) = 0;
          printk(&DAT_c078202c,piVar7[-8],*puVar10);
        }
        binder_free_buf(piVar9,iVar3 + -8);
      }
      _DAT_c084bd3c = _DAT_c084bd3c + 1;
      iVar3 = piVar7[10];
      if (iVar3 != 0) {
        uVar8 = piVar7[0xb];
        if (uVar8 >> 0xc != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(iVar3 + uVar6 * 4) != 0) {
              unmap_kernel_range(piVar7[3] + uVar6 * 0x1000,0x1000);
              __free_pages(*(undefined4 *)(piVar7[10] + uVar6 * 4),0);
              iVar3 = piVar7[10];
              uVar8 = piVar7[0xb];
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar8 >> 0xc);
        }
        kfree();
        vfree(piVar7[3]);
      }
      piVar7 = (int *)(piVar7[-5] + 8);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        __put_task_struct();
      }
      kfree(piVar9);
    }
    mutex_unlock(&DAT_c082de28);
    if (iStack_3c != 0) {
      put_files_struct(iStack_3c);
    }
    if (piVar9 == (int *)0x0) {
      return;
    }
  } while( true );
}
