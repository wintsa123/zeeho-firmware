// 功能：搜索并调用匹配的二进制格式处理程序：遍历 binfmt 链表尝试 load_binary，失败则按首字节请求 binfmt-XXXX 模块重试，全部失败返回 -ENOEXEC
// 名称：search_binary_handler.part.0
// 地址：0xc0496afc
// 组件：Linux
// 反编译器：Ghidra 12.2

int search_binary_handler_part_0(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined1 auStack_98 [128];

  if ((undefined4 **)DAT_c0819854 != &DAT_c0819854) {
    iVar5 = -2;
    bVar6 = true;
    puVar4 = DAT_c0819854;
    goto LAB_c0496b1a;
  }
  iVar5 = -2;
  do {
    uVar2 = (uint)*param_1;
    uVar3 = uVar2 - 0x20;
    bVar7 = 0x5d < uVar3;
    bVar6 = uVar3 == 0x5e;
    if (0x5e < uVar3) {
      bVar7 = uVar2 != 9;
      bVar6 = uVar2 == 10;
    }
    if (!bVar7 || bVar6) {
      uVar2 = (uint)param_1[1];
      uVar3 = uVar2 - 0x20;
      bVar7 = 0x5d < uVar3;
      bVar6 = uVar3 == 0x5e;
      if (0x5e < uVar3) {
        bVar7 = uVar2 != 9;
        bVar6 = uVar2 == 10;
      }
      if (!bVar7 || bVar6) {
        uVar2 = (uint)param_1[2];
        uVar3 = uVar2 - 0x20;
        bVar7 = 0x5d < uVar3;
        bVar6 = uVar3 == 0x5e;
        if (0x5e < uVar3) {
          bVar7 = uVar2 != 9;
          bVar6 = uVar2 == 10;
        }
        if (!bVar7 || bVar6) {
          uVar2 = (uint)param_1[3];
          uVar3 = uVar2 - 0x20;
          bVar7 = 0x5d < uVar3;
          bVar6 = uVar3 == 0x5e;
          if (0x5e < uVar3) {
            bVar7 = uVar2 != 9;
            bVar6 = uVar2 == 10;
          }
          if (!bVar7 || bVar6) {
            return iVar5;
          }
        }
      }
    }
    iVar1 = __request_module(1,"binfmt-%04x",*(undefined2 *)(param_1 + 2));
    if (iVar1 < 0) {
      return iVar5;
    }
    bVar6 = false;
    puVar4 = DAT_c0819854;
    if ((undefined4 **)DAT_c0819854 == &DAT_c0819854) {
      return iVar5;
    }
LAB_c0496b1a:
    do {
      iVar1 = try_module_get(puVar4[2]);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        iVar5 = (*(code *)puVar4[3])(param_1);
        module_put(puVar4[2]);
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
        if (-1 < iVar5) {
          return iVar5;
        }
        if (*(int *)(param_1 + 0x88) == 0) {
          force_sigsegv(0xb,*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc));
          return iVar5;
        }
        if (iVar5 != -8) {
          return iVar5;
        }
        iVar5 = -8;
        if (*(int *)(param_1 + 0x98) == 0) {
          return -8;
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c0819854);
    if (!bVar6) {
      return iVar5;
    }
  } while( true );
}
