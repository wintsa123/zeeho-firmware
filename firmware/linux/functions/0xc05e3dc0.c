// 功能：serio 事件工作函数：持全局锁按事件类型分派注册、注销、重扫描、重连、驱动绑定等操作，最后清理事件节点与模块引用。
// 名称：serio_handle_event
// 地址：0xc05e3dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void serio_handle_event(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;
  byte bVar11;
  uint in_cpsr;
  uint uVar12;

  mutex_lock(&DAT_c082b5c8);
  in_Q = in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q;
  disableIRQinterrupts();
  if ((int **)DAT_c082b5c0 != &DAT_c082b5c0) {
    do {
      piVar1 = DAT_c082b5c0;
      piVar5 = DAT_c082b5c0 + -3;
      iVar2 = *DAT_c082b5c0;
      piVar4 = (int *)DAT_c082b5c0[1];
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      uVar12 = in_cpsr & 0xffffff00;
      bVar11 = (in_cpsr >> 0x1b & 1) != 0;
      if (piVar5 == (int *)0x0) break;
      uVar3 = piVar1[-3];
      cVar9 = 3 < uVar3;
      cVar10 = SBORROW4(uVar3,4);
      cVar7 = (int)(uVar3 - 4) < 0;
      cVar8 = uVar3 == 4;
      switch(uVar3) {
      case 0:
        serio_disconnect_port(piVar1[-2]);
        serio_find_driver(piVar1[-2]);
        uVar3 = piVar1[-3];
        break;
      case 1:
        iVar6 = piVar1[-2];
        iVar2 = serio_reconnect_driver(iVar6);
        cVar7 = iVar2 < 0;
        cVar8 = iVar2 == 0;
        cVar9 = '\x01';
        cVar10 = '\0';
        if ((bool)cVar8) goto code_r0xc05e3e30;
        serio_disconnect_port(iVar6);
        serio_find_driver(iVar6);
        uVar3 = piVar1[-3];
        break;
      case 2:
        serio_reconnect_subtree(piVar1[-2]);
        uVar3 = piVar1[-3];
        break;
      case 3:
        iVar6 = piVar1[-2];
        iVar2 = *(int *)(iVar6 + 0xe0);
        if (iVar2 != 0) {
          disableIRQinterrupts();
          piVar4 = *(int **)(iVar2 + 0xf0);
          *(int *)(iVar2 + 0xf0) = iVar6 + 0xe4;
          *(int *)(iVar6 + 0xe4) = iVar2 + 0xec;
          *(int **)(iVar6 + 0xe8) = piVar4;
          *piVar4 = iVar6 + 0xe4;
          enableIRQinterrupts();
        }
        DAT_c082b640 = iVar6 + 0x240;
        *(int **)(iVar6 + 0x240) = &DAT_c082b640;
                    /* WARNING: Read-only address (ram,0xc082b644) is written */
        _UNK_c082b644 = DAT_c082b640;
        *(int **)(iVar6 + 0x244) = &DAT_c082b640;
                    /* WARNING: Read-only address (ram,0xc082b640) is written */
        if (*(code **)(iVar6 + 0xd8) != (code *)0x0) {
          (**(code **)(iVar6 + 0xd8))(iVar6);
        }
        iVar2 = device_add(iVar6 + 0x108);
        cVar7 = iVar2 < 0;
        cVar8 = iVar2 == 0;
        cVar9 = '\x01';
        cVar10 = '\0';
        if ((bool)cVar8) goto code_r0xc05e3e30;
        dev_err(iVar6 + 0x108,"device_add() failed for %s (%s), error: %d\n",iVar6 + 0x24,iVar6 + 4,
                iVar2);
        uVar3 = piVar1[-3];
        break;
      case 4:
        iVar6 = piVar1[-2];
        iVar2 = driver_attach(iVar6 + 0x24,uVar3,piVar4,(uint)in_Q << 0x1b);
        cVar7 = iVar2 < 0;
        cVar8 = iVar2 == 0;
        cVar9 = '\x01';
        cVar10 = '\0';
        if (!(bool)cVar8) {
          printk(&UNK_c077a830,*(undefined4 *)(iVar6 + 0x24),iVar2);
        }
code_r0xc05e3e30:
        uVar3 = piVar1[-3];
      }
      serio_remove_duplicate_events(piVar1[-2],uVar3);
      module_put(piVar1[-1]);
      kfree(piVar5);
      in_Q = cVar7 << 4 | cVar8 << 3 | cVar9 << 2 | cVar10 << 1 | bVar11;
      disableIRQinterrupts();
      in_cpsr = uVar12;
    } while ((int **)DAT_c082b5c0 != &DAT_c082b5c0);
  }
  mutex_unlock(&DAT_c082b5c8);
  return;
}
