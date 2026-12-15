// 功能：unbound 池 rescuer 线程：把 worker 挂到池上，循环取需要救援的 pwq 并执行其中 work，在内存回收等场景下避免普通 worker 阻塞，空闲时睡眠。
// 名称：rescuer_thread
// 地址：0xc042c558
// 组件：Linux
// 反编译器：Ghidra 12.2

void rescuer_thread(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  char *pcStack_2c;

  uVar10 = param_1 + 0x18;
  iVar14 = *(int *)(param_1 + 0x54);
  set_user_nice(*(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc),0xffffffec);
  puStack_30 = &DAT_c08346db;
  iStack_3c = iVar14 + 0x3c;
  puStack_38 = &DAT_c0815480;
  *(uint *)(*(int *)(param_1 + 0x20) + 0xc) = *(uint *)(*(int *)(param_1 + 0x20) + 0xc) | 0x20;
  do {
    **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 1;
    iStack_34 = kthread_should_stop();
    disableIRQinterrupts();
    if (iStack_3c != *(int *)(iVar14 + 0x3c)) {
      pcStack_2c = "kernel/workqueue.c";
      do {
        piVar11 = *(int **)(iVar14 + 0x3c);
        piVar15 = piVar11 + -0x1a;
        iVar13 = piVar11[-0x1a];
        **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 0;
        iVar6 = *piVar11;
        piVar8 = (int *)piVar11[1];
        *(int **)(iVar6 + 4) = piVar8;
        *piVar8 = iVar6;
        *piVar11 = (int)piVar11;
        piVar11[1] = (int)piVar11;
        enableIRQinterrupts();
        worker_attach_to_pool(param_1,iVar13);
        disableIRQinterrupts();
        *(int *)(param_1 + 0x24) = iVar13;
        if ((uVar10 != *(uint *)(param_1 + 0x18)) && (puStack_30[0x1e] == '\0')) {
          puStack_30[0x1e] = 1;
          warn_slowpath_null(pcStack_2c,0x915);
        }
        puVar1 = (uint *)(iVar13 + 0x14);
        puVar4 = (uint *)*puVar1;
        uVar7 = *puVar4;
        if (puVar1 != puVar4) {
          bVar3 = true;
          puVar4 = puVar4 + -1;
          do {
            puVar5 = (uint *)(uVar7 - 4);
            if ((*puVar4 & 4) == 0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)(*puVar4 & 0xffffff00);
            }
            if (piVar15 == piVar8) {
              if (bVar3) {
                *(undefined4 *)(iVar13 + 0x10) = *puStack_38;
              }
              do {
                puVar2 = puVar4 + 1;
                uVar7 = *puVar2;
                puVar5 = (uint *)(uVar7 - 4);
                if (puVar2 == (uint *)0x0) break;
                puVar12 = (uint *)puVar4[2];
                *(uint **)(uVar7 + 4) = puVar12;
                *puVar12 = uVar7;
                piVar8 = *(int **)(param_1 + 0x1c);
                *(uint **)(param_1 + 0x1c) = puVar2;
                puVar4[1] = uVar10;
                puVar4[2] = (uint)piVar8;
                *piVar8 = (int)puVar2;
                uVar7 = *puVar4;
                puVar4 = puVar5;
              } while ((int)(uVar7 << 0x1c) < 0);
            }
            bVar3 = false;
            uVar7 = puVar5[1];
            puVar4 = puVar5;
          } while (puVar1 != puVar5 + 1);
        }
        if (uVar10 != *(uint *)(param_1 + 0x18)) {
          while (uVar10 != *(uint *)(param_1 + 0x18)) {
            process_one_work(param_1,*(int *)(param_1 + 0x18) + -4);
          }
          if ((((puVar1 != *(uint **)(iVar13 + 0x14)) && (*(int *)(iVar13 + 0x1a4) == 0)) &&
              (*(int *)(iVar13 + 0x20) == 0)) &&
             ((*(int *)(iVar14 + 0x44) != 0 && (piVar11 == (int *)*piVar11)))) {
            get_pwq(piVar15);
            puVar9 = *(undefined4 **)(iVar14 + 0x40);
            *(int **)(iVar14 + 0x40) = piVar11;
            *piVar11 = iStack_3c;
            piVar11[1] = (int)puVar9;
            *puVar9 = piVar11;
          }
        }
        put_pwq(piVar15);
        if (((puVar1 != *(uint **)(iVar13 + 0x14)) && (*(int *)(iVar13 + 0x1a4) == 0)) &&
           (((int *)(iVar13 + 0x24) != *(int **)(iVar13 + 0x24) && (*(int *)(iVar13 + 0x24) != 0))))
        {
          wake_up_process(*(undefined4 *)(*(int *)(iVar13 + 0x24) + 0x20));
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
        enableIRQinterrupts();
        worker_detach_from_pool(param_1,iVar13);
        disableIRQinterrupts();
      } while (iStack_3c != *(int *)(iVar14 + 0x3c));
    }
    enableIRQinterrupts();
    if (iStack_34 != 0) {
      **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 0;
      *(uint *)(*(int *)(param_1 + 0x20) + 0xc) =
           *(uint *)(*(int *)(param_1 + 0x20) + 0xc) & 0xffffffdf;
      return;
    }
    if (((*(uint *)(param_1 + 0x34) & 0x1c8) == 0) && (puStack_30[0x1f] == '\0')) {
      puStack_30[0x1f] = 1;
      warn_slowpath_null("kernel/workqueue.c",0x958);
    }
    schedule();
  } while( true );
}
