# PYTEST LEARNING BASICS

import pytest 

def add(x,y):
    return x + y

@pytest.mark.parametrize("a,b,expected", [(1,2,3), (4,5,9)])
def test_add(a,b,expected):
    assert add(a,b) == expected