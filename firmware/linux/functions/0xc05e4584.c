// 功能：执行 PS/2 命令事务：校验参数个数、组装命令与参数、逐字节发送并通过等待队列收取应答数据，最后回读响应并检查 ACK 状态。
// 名称：__ps2_command
// 地址：0xc05e4584
// 组件：Linux
// 反编译器：Ghidra 12.2

int __ps2_command(int param_1,int param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 auStack_3c [24];

  uVar7 = (param_3 & 0xfff) >> 8;
  uVar8 = (param_3 & 0xffff) >> 0xc;
  if (8 < uVar7) {
    warn_slowpath_null("drivers/input/serio/libps2.c",0xbe);
    return -1;
  }
  if (uVar8 != 0 && param_2 == 0) {
    warn_slowpath_null("drivers/input/serio/libps2.c",0xc3);
    return -1;
  }
  disableIRQinterrupts();
  if (param_3 == 0x2f2) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  *(char *)(param_1 + 0x24) = (char)((param_3 & 0xfff) >> 8);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  if (uVar7 != 0 && param_2 != 0) {
    puVar6 = (undefined1 *)(uVar7 + 0x1c + param_1);
    puVar9 = (undefined1 *)(param_2 + -1);
    do {
      puVar5 = puVar9 + (2 - param_2);
      puVar6 = puVar6 + -1;
      *puVar6 = puVar9[1];
      puVar9 = puVar9 + 1;
    } while ((int)puVar5 < (int)uVar7);
  }
  enableIRQinterrupts();
  if (param_3 == 0x2ff) {
    uVar4 = 1000;
  }
  else {
    uVar4 = 200;
  }
  iVar1 = ps2_sendbyte(param_1,param_3 & 0xff,uVar4);
  if (iVar1 != 0) {
LAB_c05e460c:
    disableIRQinterrupts();
    iVar1 = -1;
    goto LAB_c05e4612;
  }
  if (uVar8 != 0) {
    puVar6 = (undefined1 *)(param_2 + -1);
    puVar9 = puVar6 + uVar8;
    do {
      puVar6 = puVar6 + 1;
      iVar1 = ps2_sendbyte(param_1,*puVar6,200);
      if (iVar1 != 0) goto LAB_c05e460c;
    } while (puVar6 != puVar9);
  }
  if (param_3 == 0x2ff) {
    uVar4 = 4000;
  }
  else {
    uVar4 = 500;
  }
  uVar8 = __msecs_to_jiffies(uVar4);
  uVar3 = *(uint *)(param_1 + 0x18);
  if ((uVar3 & 4) == 0 && uVar8 == 0) {
    if (*(char *)(param_1 + 0x24) != '\0') {
      uVar8 = 1;
      goto LAB_c05e46f6;
    }
  }
  else {
    if (uVar8 != 0 && (uVar3 & 4) != 0) {
      init_wait_entry(auStack_3c);
      while( true ) {
        prepare_to_wait_event(param_1 + 0x10,auStack_3c,2);
        uVar3 = *(uint *)(param_1 + 0x18) & 4;
        if (uVar3 == 0 && uVar8 == 0) break;
        if (uVar8 == 0 || uVar3 == 0) goto LAB_c05e469a;
        uVar8 = schedule_timeout(uVar8);
      }
      uVar8 = 1;
LAB_c05e469a:
      finish_wait(param_1 + 0x10,auStack_3c);
    }
    if ((*(char *)(param_1 + 0x24) != '\0') &&
       (uVar3 = *(uint *)(param_1 + 0x18), -1 < (int)(uVar3 << 0x1d))) {
LAB_c05e46f6:
      if (param_3 == 0x2f2) {
        uVar3 = (uint)*(byte *)(param_1 + 0x1d);
        if (uVar3 == 0xaa) {
          disableIRQinterrupts();
          uVar8 = 0;
          *(undefined4 *)(param_1 + 0x18) = 0;
          enableIRQinterrupts();
          uVar3 = (uint)*(byte *)(param_1 + 0x1d);
        }
        pvVar2 = memchr(&DAT_c06f2f1c,uVar3,6);
        if (pvVar2 != (void *)0x0) {
          uVar3 = *(uint *)(param_1 + 0x18);
          goto LAB_c05e4706;
        }
        disableIRQinterrupts();
        *(undefined1 *)(param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        enableIRQinterrupts();
      }
      else {
        if ((param_3 == 0x2ff) && (10 < uVar8)) {
          uVar8 = 10;
          uVar3 = ((uVar3 ^ 2) & 3) >> 1;
        }
        else {
LAB_c05e4706:
          if ((uVar3 & 2) == 0 && uVar8 == 0) goto LAB_c05e46ae;
          uVar3 = (uint)((uVar3 & 2) == 0);
          if (uVar8 == 0) {
            uVar3 = 1;
          }
        }
        if (uVar3 == 0) {
          init_wait_entry(auStack_3c);
          while( true ) {
            prepare_to_wait_event(param_1 + 0x10,auStack_3c,2);
            uVar3 = *(uint *)(param_1 + 0x18) & 2;
            if ((uVar3 == 0 && uVar8 == 0) || (uVar8 == 0 || uVar3 == 0)) break;
            uVar8 = schedule_timeout(uVar8);
          }
          finish_wait(param_1 + 0x10,auStack_3c);
        }
      }
    }
  }
LAB_c05e46ae:
  disableIRQinterrupts();
  if ((param_2 != 0) && (uVar7 != 0)) {
    puVar9 = (undefined1 *)(param_2 + -1);
    puVar6 = (undefined1 *)(uVar7 + 0x1c + param_1);
    do {
      puVar6 = puVar6 + -1;
      puVar9 = puVar9 + 1;
      *puVar9 = *puVar6;
    } while ((undefined1 *)(param_1 + 0x1c) != puVar6);
  }
  iVar1 = 0;
  if (*(char *)(param_1 + 0x24) != '\0') {
    iVar1 = -(uint)(param_3 != 0x2ff || *(char *)(param_1 + 0x24) != '\x01');
  }
LAB_c05e4612:
  *(undefined4 *)(param_1 + 0x18) = 0;
  enableIRQinterrupts();
  return iVar1;
}
