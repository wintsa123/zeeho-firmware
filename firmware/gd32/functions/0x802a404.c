// 功能：为 0x802a734 的发送流程取载荷，按消息高字节选择表及取数槽，低 28 位匹配后把输出地址交给回调，返回长度供组帧使用。
// 名称：FUN_0802a404
// 地址：0x802a404
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802a404(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;

  uVar5 = param_1 >> 0x18;
  uVar7 = uVar5 & 0xc0;
  if (((int)param_1 < 0) && (uVar7 != 0xc0)) {
    uVar1 = 0;
  }
  else if ((uVar5 & 0x20) == 0) {
    if ((uVar5 & 0xf) < 6) {
      puVar6 = (uint *)(&PTR_DAT_08053fa0)[(uVar5 & 0xf) - 1];
      uVar3 = *puVar6;
      if (uVar3 == 0xff) {
        uVar1 = 0;
      }
      else {
        // 每项 36 字节，偏移 4、8、0x14、0x18 为取数回调，首字为 0xff 时终止。
        uVar8 = uVar5 & 0x10;
        uVar1 = 0;
        uVar4 = 0;
        puVar2 = puVar6;
        do {
          if (((uVar3 ^ param_1) & 0xfffffff) == 0) {
            if (((uVar5 & 0xd0) == 0) && ((code *)puVar2[1] != (code *)0x0)) {
              uVar1 = (*(code *)puVar2[1])(param_2);
            }
            else if (uVar7 == 0) {
              if ((uVar8 != 0) && ((code *)puVar2[2] != (code *)0x0)) {
                uVar1 = (*(code *)puVar2[2])(param_2);
              }
            }
            else if (uVar7 == 0x40) {
              if (uVar8 == 0) {
                if ((code *)puVar2[5] != (code *)0x0) {
                  uVar1 = (*(code *)puVar2[5])(param_2);
                }
              }
              else if ((code *)puVar2[6] != (code *)0x0) {
                uVar1 = (*(code *)puVar2[6])(param_2);
              }
            }
            else if (((uVar7 == 0xc0) && (uVar8 != 0)) && ((code *)puVar2[2] != (code *)0x0)) {
              uVar1 = (*(code *)puVar2[2])(param_2);
            }
          }
          uVar4 = uVar4 + 1 & 0xff;
          puVar2 = puVar6 + uVar4 * 9;
          uVar3 = puVar6[uVar4 * 9];
        } while (uVar3 != 0xff);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
