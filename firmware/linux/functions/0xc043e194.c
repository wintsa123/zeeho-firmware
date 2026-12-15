// 功能：触发所有已注册 kmsg dumper：关中断遍历 dumpers 链表，逐个调用 dump 回调处理当前日志（panic 时带 panic 标志）。
// 名称：kmsg_dump
// 地址：0xc043e194
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kmsg_dump(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  if (((param_1 < 3) || (DAT_c083a4d0 != '\0')) &&
     (puVar7 = DAT_c080a5a8, (undefined4 **)DAT_c080a5a8 != &DAT_c080a5a8)) {
    do {
      if (puVar7[3] == 0 || param_1 <= (uint)puVar7[3]) {
        *(undefined1 *)(puVar7 + 4) = 1;
        uVar6 = _DAT_c08397d0;
        uVar5 = _DAT_c08397cc;
        uVar4 = _DAT_c08397c8;
        uVar3 = _DAT_c08397c4;
        uVar2 = _DAT_c08397bc;
        uVar1 = _DAT_c08397b8;
        disableIRQinterrupts();
        puVar7[8] = _DAT_c08397c8;
        puVar7[9] = uVar5;
        puVar7[5] = uVar6;
        puVar7[10] = uVar1;
        puVar7[0xb] = uVar2;
        puVar7[6] = uVar3;
        (*(code *)puVar7[2])(puVar7,param_1,uVar4,(code *)puVar7[2],param_4);
        *(undefined1 *)(puVar7 + 4) = 0;
      }
      puVar7 = (undefined4 *)*puVar7;
    } while ((undefined4 **)puVar7 != &DAT_c080a5a8);
  }
  return;
}
