// 功能：USB hub 指示灯更新：根据端口状态计算 LED 闪烁模式并通过 set_port_feature 发送指示器控制请求。
// 名称：led_work
// 地址：0xc05b9a90
// 组件：Linux
// 反编译器：Ghidra 12.2

void led_work(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int extraout_r1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 uVar9;

  iVar8 = *(int *)(param_1 + -0xa0);
  if ((*(int *)(iVar8 + 0x18) == 7) &&
     (bVar6 = *(byte *)(param_1 + -0x20) & 2, (*(byte *)(param_1 + -0x20) & 2) == 0)) {
    puVar2 = *(undefined1 **)(iVar8 + 0x26c);
    if (puVar2 == (undefined1 *)0x0) {
      puVar7 = (undefined1 *)0xffffffff;
    }
    else {
      puVar7 = (undefined1 *)0xffffffff;
      puVar5 = (undefined1 *)(param_1 + -0x20);
      do {
        puVar1 = puVar5 + 1;
        switch(*puVar1) {
        case 1:
          uVar9 = 0;
          puVar7 = puVar5 + (0x20 - param_1);
          uVar3 = 0;
          break;
        case 2:
          uVar3 = 0x200;
          uVar9 = 3;
          bVar6 = 1;
          break;
        case 3:
          uVar3 = 0x300;
          uVar9 = 2;
          bVar6 = 1;
          break;
        case 4:
          uVar3 = 0x100;
          uVar9 = 5;
          bVar6 = 1;
          break;
        case 5:
          uVar3 = 0x300;
          uVar9 = 4;
          bVar6 = 1;
          break;
        case 6:
          uVar3 = 0x200;
          uVar9 = 7;
          bVar6 = 1;
          break;
        case 7:
          uVar3 = 0x100;
          uVar9 = 6;
          bVar6 = 1;
          break;
        default:
          puVar4 = puVar5 + (0x21 - param_1);
          goto LAB_c05b9afa;
        }
        puVar4 = puVar5 + (0x21 - param_1);
        set_port_feature(*(undefined4 *)(param_1 + -0xa0),uVar3 | (uint)puVar4,0x16);
        *puVar1 = uVar9;
        puVar2 = *(undefined1 **)(iVar8 + 0x26c);
LAB_c05b9afa:
        puVar5 = puVar1;
      } while (puVar4 < puVar2);
      if (bVar6 != 0) goto LAB_c05b9b00;
    }
    if (DAT_c084a0b4 != '\0') {
      __aeabi_idivmod(puVar7 + 1);
      set_port_feature(*(undefined4 *)(param_1 + -0xa0),extraout_r1 + 1U | 0x200,0x16);
      *(undefined1 *)(extraout_r1 + param_1 + -0x1f) = 1;
LAB_c05b9b00:
      queue_delayed_work_on(1,DAT_c0800850,param_1,0x42);
      return;
    }
  }
  return;
}
