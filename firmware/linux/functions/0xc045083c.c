// 功能：执行 futex 等待：初始化可选高精度超时 sleeper，循环获取 key、校验 futex 值并加入等待队列睡眠，处理信号、超时、重试和终止状态。
// 名称：futex_wait
// 地址：0xc045083c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045096c) */

int futex_wait(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_60 [24];
  int iStack_48;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_2c;

  mmioset(auStack_60,0,0x38);
  if (param_5 == 0) {
    iVar5 = -0x16;
  }
  else {
    iStack_2c = param_5;
    puVar6 = (undefined1 *)0x0;
    if (param_4 != (undefined4 *)0x0) {
      hrtimer_init(auStack_98,((param_2 ^ 2) & 3) >> 1,0);
      puVar6 = auStack_98;
      hrtimer_init_sleeper(puVar6,*(undefined4 *)(((uint)&puStack_b0 & 0xffffe000) + 0xc));
      iVar5 = *(int *)(((uint)&puStack_b0 & 0xffffe000) + 0xc);
      uStack_80 = *param_4;
      uStack_7c = param_4[1];
      puStack_b0 = *(undefined4 **)(iVar5 + 0x458);
      uStack_ac = *(undefined4 *)(iVar5 + 0x45c);
      ktime_add_safe(&uStack_a8);
      uStack_88 = uStack_a8;
      uStack_84 = uStack_a4;
    }
    do {
      puStack_b0 = &uStack_9c;
      iVar5 = futex_wait_setup(param_1,param_3,param_2,auStack_60);
      if (iVar5 != 0) goto joined_r0xc045097a;
      futex_wait_queue_me(uStack_9c,auStack_60,puVar6);
      if (iStack_48 == 0) {
        drop_futex_key_refs(auStack_44);
        goto joined_r0xc045097a;
      }
      __unqueue_futex(auStack_60);
      if (iStack_38 != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc045097e);
        (*pcVar1)();
      }
      drop_futex_key_refs(auStack_44);
      if ((puVar6 != (undefined1 *)0x0) && (*(int *)(puVar6 + 0x30) == 0)) {
        iVar5 = -0x6e;
        goto LAB_c045095e;
      }
      iVar4 = *(int *)(((uint)&puStack_b0 & 0xffffe000) + 0xc);
    } while (-1 < **(int **)(iVar4 + 4) << 0x1f);
    if (param_4 == (undefined4 *)0x0) {
      iVar5 = -0x200;
    }
    else {
      *(undefined4 *)(iVar4 + 0x1c8) = param_1;
      *(undefined4 *)(iVar4 + 0x1cc) = param_3;
      *(undefined4 *)(iVar4 + 0x1c0) = 0xc0450995;
      uVar2 = *param_4;
      uVar3 = param_4[1];
      iVar5 = -0x204;
      *(uint *)(iVar4 + 0x1d0) = param_2 | 4;
      *(undefined4 *)(iVar4 + 0x1d8) = uVar2;
      *(undefined4 *)(iVar4 + 0x1dc) = uVar3;
      *(int *)(iVar4 + 0x1d4) = param_5;
    }
joined_r0xc045097a:
    if (puVar6 != (undefined1 *)0x0) {
LAB_c045095e:
      hrtimer_cancel(puVar6);
      return iVar5;
    }
  }
  return iVar5;
}
